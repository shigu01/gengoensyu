
MAKE = /usr/bin/make
F = tests/prog1.cs
TESTS = $(sort $(wildcard comp/tests/*.cs))

.PHONY: all clean rebuild run test

all:
	$(MAKE) -C memory/
	$(MAKE) -C svm/
	$(MAKE) -C comp/

clean:
	$(MAKE) clean -C comp/
	$(MAKE) clean -C memory/
	$(MAKE) clean -C svm/


rebuild:
	rm -f comp/*.o svm/*.o memory/*.o
	$(MAKE) all

run: all
	cd comp && ./cgent $(F) && ../svm/svm a.csb

test: all
	@for f in $(TESTS); do \
		echo "===== $$f ====="; \
		(cd comp && ./cgent $${f#comp/} > /dev/null 2>&1 && ../svm/svm a.csb 2>&1 | grep -v '^-->') || echo "COMPILE ERROR: $$f"; \
	done
