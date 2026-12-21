"""Run after make in day4. Each case gets a fresh a.csb and a time limit."""
from pathlib import Path
import subprocess
import tempfile
import unittest

ROOT = Path(__file__).resolve().parent


class WhileTest(unittest.TestCase):
    def compile_source(self, source):
        temp = tempfile.TemporaryDirectory()
        self.addCleanup(temp.cleanup)
        self.work = Path(temp.name)
        (self.work / "input.cs").write_text(source)
        return subprocess.run([ROOT / "comp/cgent", "input.cs"], cwd=self.work,
                              capture_output=True, text=True, timeout=5)

    def check_output(self, source, expected):
        compiler = self.compile_source(source)
        self.assertEqual(compiler.returncode, 0, compiler.stderr)
        vm = subprocess.run([ROOT / "svm/svm", "a.csb"], cwd=self.work,
                            capture_output=True, text=True, timeout=5)
        self.assertEqual(vm.returncode, 0, vm.stderr)
        lines = vm.stdout.splitlines()
        start = next(i for i, line in enumerate(lines) if line.startswith("stack_size = "))
        self.assertEqual(lines[start + 1:lines.index("< show SVM status >")], expected)
        self.assertEqual(lines[-1], "--- stack ---")

    def test_count(self):
        self.check_output((ROOT / "comp/tests/while.cs").read_text(), ["0", "1", "2", "3", "4"])

    def test_zero_iterations(self):
        self.check_output("int print(); while (false) { print(9); } print(1); while (false) {}", ["1"])

    def test_nested(self):
        self.check_output("""
            int print();
            int i = 1;
            while (i <= 2) {
                int j = 2;
                while (j > 0) {
                    print(i * 10 + j);
                    j--;
                }
                i++;
            }
            print(i);
        """, ["12", "11", "22", "21", "3"])

    def test_short_circuit(self):
        self.check_output("""
            int print();
            int i = 0;
            while (!(i >= 4) && (i == 0 || 8 / i > 1)) i += 1;
            print(i);
            while (false && 1 / 0 > 0) {}
        """, ["4"])

    def test_boolean_variable(self):
        self.check_output("""
            int print();
            boolean more = true;
            int i = 0;
            while (more) {
                i = i + 1;
                more = i < 10000;
            }
            print(i);
        """, ["10000"])

    def test_if_in_while(self):
        self.check_output("""
            int print();
            int i = 0;
            while (i < 5) {
                if (i % 2 == 0) { print(i); }
                else if (i == 1) { print(-1); }
                else { print(99); }
                i++;
            }
            print(i);
        """, ["0", "-1", "2", "99", "4", "5"])

    def test_while_in_if_and_compound_assignment(self):
        self.check_output("""
            int print();
            int i = 1;
            if (i == 1) {
                while (i < 8) { i *= 2; }
            } else { print(99); }
            print(i);
            i += 7;
            i -= 1;
            i /= 2;
            i %= 5;
            print(i);
        """, ["8", "2"])

    def test_break_continue(self):
        source = (ROOT / "comp/tests/break_continue.cs").read_text()
        self.check_output(source, ["1", "2", "4", "5", "6"])

    def test_recheck_condition_on_continue(self):
        self.check_output("""
            int print();
            int i = 0;
            while (i++ < 4) continue;
            print(i);
        """, ["5"])

    def test_multiple_breaks(self):
        self.check_output("""
            int print();
            int i = 0;
            while (i < 2) {
                i++;
                while (true) {
                    if (i == 1) break;
                    print(20);
                    break;
                }
                print(i);
            }
            while (true) break;
        """, ["1", "20", "2"])

    def test_nested_loop_targets(self):
        self.check_output("""
            int print();
            int i = 0;
            while (i < 4) {
                i++;
                int j = 0;
                while (j < 4) {
                    j++;
                    if (j == 1) continue;
                    if (j == 3) break;
                    print(i * 10 + j);
                }
                if (i == 1) continue;
                if (i == 3) break;
                print(i);
            }
            print(i);
        """, ["12", "22", "2", "32", "3"])

    def test_loop_control_outside_loop(self):
        for keyword in ("break", "continue"):
            with self.subTest(keyword=keyword):
                result = self.compile_source(f"while (false) {{}}\nif (true) {{ {keyword}; }}")
                self.assertNotEqual(result.returncode, 0)
                self.assertIn(f"2: {keyword} outside loop", result.stderr)
                self.assertFalse((self.work / "a.csb").exists())

    def test_invalid_condition(self):
        for value in ["1", "2.5"]:
            with self.subTest(value=value):
                compiler = self.compile_source("while (" + value + ") {}")
                self.assertNotEqual(compiler.returncode, 0)
                self.assertIn("while condition must be boolean", compiler.stderr)
                self.assertFalse((self.work / "a.csb").exists())


if __name__ == "__main__":
    unittest.main()
