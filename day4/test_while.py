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

    def test_invalid_condition(self):
        for value in ["1", "2.5"]:
            with self.subTest(value=value):
                compiler = self.compile_source("while (" + value + ") {}")
                self.assertNotEqual(compiler.returncode, 0)
                self.assertIn("while condition must be boolean", compiler.stderr)
                self.assertFalse((self.work / "a.csb").exists())


if __name__ == "__main__":
    unittest.main()
