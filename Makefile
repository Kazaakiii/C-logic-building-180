CC      = gcc
CFLAGS  = -Wall -Wextra -std=c11

.PHONY: all test clean

all:
	@mkdir -p build
	@bash -c '\
		mapfile -d "" -t sources < <(find . -type f -name "*.c" -print0 | sort -z); \
		for src in "$${sources[@]}"; do \
			rel="$${src#./}"; \
			out="build/$${rel%.c}"; \
			mkdir -p "$$(dirname "$$out")"; \
			$(CC) $(CFLAGS) -o "$$out" "$$src" -lm || exit $$?; \
		done'

test: all
	@bash -c '\
		pass=0; fail=0; \
		mapfile -d "" -t binaries < <(find build -type f -executable -print0 | sort -z); \
		for bin in "$${binaries[@]}"; do \
			if "$$bin" > /dev/null; then \
				pass=$$((pass+1)); \
			else \
				fail=$$((fail+1)); echo "FAILED: $$bin"; \
			fi; \
		done; \
		echo "Passed: $$pass  Failed: $$fail"; \
		[ $$fail -eq 0 ]'

clean:
	rm -rf build
