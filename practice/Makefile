# C practice build
# Usage:
#   make 01            compile your main.c for problem 01
#   make run-01        compile and run your program
#   make test-01       compile your program and run the tests
#   make test          test every problem that has your source files
#   make solution-01   compile the reference solution
#   make solutions     compile and test every reference solution
#   make runner        compile the test runner
#   make clean

CC       := clang
CFLAGS   := -std=c11 -Wall -Wextra -Werror -pedantic -Wshadow -g
POSIXDEF := -D_POSIX_C_SOURCE=200809L
BUILD    := build
NUMBERS  := 01 02 03 04 05 06 07 08 09 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 31 32 33 34 35 36 37 38 39 40
PROBLEMS := $(sort $(wildcard problems/[0-9][0-9]_*/))

.PHONY: all help runner test solutions clean

all: help

help:
	@echo "C practice"
	@echo "  make 01            compile your code for problem 01"
	@echo "  make run-01        compile and run your code"
	@echo "  make test-01       test your code"
	@echo "  make test          test every problem you have started"
	@echo "  make solution-01   compile the reference solution"
	@echo "  make solutions     verify every reference solution"
	@echo "  make clean"

runner: $(BUILD)/runner

$(BUILD)/runner: tools/runner.c | $(BUILD)
	$(CC) $(CFLAGS) $(POSIXDEF) -o $@ $<

$(BUILD):
	mkdir -p $(BUILD)

.PHONY: 01 run-01 test-01 solution-01 run-solution-01 test-solution-01

01: runner
	@dir=$$(ls -d problems/01_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 01"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 01"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/01 $$srcs; \
	echo "built $(BUILD)/01"

run-01: 01
	./$(BUILD)/01

test-01: 01
	@dir=$$(ls -d problems/01_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/01) $$(cd $$dir/tests && pwd)

solution-01: runner
	@dir=$$(ls -d problems/01_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 01"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 01"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/01_solution $$srcs; \
	echo "built $(BUILD)/01_solution"

run-solution-01: solution-01
	./$(BUILD)/01_solution

test-solution-01: solution-01
	@dir=$$(ls -d problems/01_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/01_solution) $$(cd $$dir/tests && pwd)

.PHONY: 02 run-02 test-02 solution-02 run-solution-02 test-solution-02

02: runner
	@dir=$$(ls -d problems/02_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 02"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 02"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/02 $$srcs; \
	echo "built $(BUILD)/02"

run-02: 02
	./$(BUILD)/02

test-02: 02
	@dir=$$(ls -d problems/02_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/02) $$(cd $$dir/tests && pwd)

solution-02: runner
	@dir=$$(ls -d problems/02_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 02"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 02"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/02_solution $$srcs; \
	echo "built $(BUILD)/02_solution"

run-solution-02: solution-02
	./$(BUILD)/02_solution

test-solution-02: solution-02
	@dir=$$(ls -d problems/02_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/02_solution) $$(cd $$dir/tests && pwd)

.PHONY: 03 run-03 test-03 solution-03 run-solution-03 test-solution-03

03: runner
	@dir=$$(ls -d problems/03_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 03"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 03"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/03 $$srcs; \
	echo "built $(BUILD)/03"

run-03: 03
	./$(BUILD)/03

test-03: 03
	@dir=$$(ls -d problems/03_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/03) $$(cd $$dir/tests && pwd)

solution-03: runner
	@dir=$$(ls -d problems/03_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 03"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 03"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/03_solution $$srcs; \
	echo "built $(BUILD)/03_solution"

run-solution-03: solution-03
	./$(BUILD)/03_solution

test-solution-03: solution-03
	@dir=$$(ls -d problems/03_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/03_solution) $$(cd $$dir/tests && pwd)

.PHONY: 04 run-04 test-04 solution-04 run-solution-04 test-solution-04

04: runner
	@dir=$$(ls -d problems/04_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 04"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 04"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/04 $$srcs; \
	echo "built $(BUILD)/04"

run-04: 04
	./$(BUILD)/04

test-04: 04
	@dir=$$(ls -d problems/04_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/04) $$(cd $$dir/tests && pwd)

solution-04: runner
	@dir=$$(ls -d problems/04_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 04"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 04"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/04_solution $$srcs; \
	echo "built $(BUILD)/04_solution"

run-solution-04: solution-04
	./$(BUILD)/04_solution

test-solution-04: solution-04
	@dir=$$(ls -d problems/04_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/04_solution) $$(cd $$dir/tests && pwd)

.PHONY: 05 run-05 test-05 solution-05 run-solution-05 test-solution-05

05: runner
	@dir=$$(ls -d problems/05_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 05"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 05"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/05 $$srcs; \
	echo "built $(BUILD)/05"

run-05: 05
	./$(BUILD)/05

test-05: 05
	@dir=$$(ls -d problems/05_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/05) $$(cd $$dir/tests && pwd)

solution-05: runner
	@dir=$$(ls -d problems/05_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 05"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 05"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/05_solution $$srcs; \
	echo "built $(BUILD)/05_solution"

run-solution-05: solution-05
	./$(BUILD)/05_solution

test-solution-05: solution-05
	@dir=$$(ls -d problems/05_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/05_solution) $$(cd $$dir/tests && pwd)

.PHONY: 06 run-06 test-06 solution-06 run-solution-06 test-solution-06

06: runner
	@dir=$$(ls -d problems/06_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 06"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 06"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/06 $$srcs; \
	echo "built $(BUILD)/06"

run-06: 06
	./$(BUILD)/06

test-06: 06
	@dir=$$(ls -d problems/06_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/06) $$(cd $$dir/tests && pwd)

solution-06: runner
	@dir=$$(ls -d problems/06_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 06"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 06"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/06_solution $$srcs; \
	echo "built $(BUILD)/06_solution"

run-solution-06: solution-06
	./$(BUILD)/06_solution

test-solution-06: solution-06
	@dir=$$(ls -d problems/06_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/06_solution) $$(cd $$dir/tests && pwd)

.PHONY: 07 run-07 test-07 solution-07 run-solution-07 test-solution-07

07: runner
	@dir=$$(ls -d problems/07_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 07"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 07"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/07 $$srcs; \
	echo "built $(BUILD)/07"

run-07: 07
	./$(BUILD)/07

test-07: 07
	@dir=$$(ls -d problems/07_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/07) $$(cd $$dir/tests && pwd)

solution-07: runner
	@dir=$$(ls -d problems/07_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 07"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 07"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/07_solution $$srcs; \
	echo "built $(BUILD)/07_solution"

run-solution-07: solution-07
	./$(BUILD)/07_solution

test-solution-07: solution-07
	@dir=$$(ls -d problems/07_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/07_solution) $$(cd $$dir/tests && pwd)

.PHONY: 08 run-08 test-08 solution-08 run-solution-08 test-solution-08

08: runner
	@dir=$$(ls -d problems/08_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 08"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 08"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/08 $$srcs; \
	echo "built $(BUILD)/08"

run-08: 08
	./$(BUILD)/08

test-08: 08
	@dir=$$(ls -d problems/08_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/08) $$(cd $$dir/tests && pwd)

solution-08: runner
	@dir=$$(ls -d problems/08_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 08"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 08"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/08_solution $$srcs; \
	echo "built $(BUILD)/08_solution"

run-solution-08: solution-08
	./$(BUILD)/08_solution

test-solution-08: solution-08
	@dir=$$(ls -d problems/08_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/08_solution) $$(cd $$dir/tests && pwd)

.PHONY: 09 run-09 test-09 solution-09 run-solution-09 test-solution-09

09: runner
	@dir=$$(ls -d problems/09_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 09"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 09"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/09 $$srcs; \
	echo "built $(BUILD)/09"

run-09: 09
	./$(BUILD)/09

test-09: 09
	@dir=$$(ls -d problems/09_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/09) $$(cd $$dir/tests && pwd)

solution-09: runner
	@dir=$$(ls -d problems/09_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 09"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 09"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/09_solution $$srcs; \
	echo "built $(BUILD)/09_solution"

run-solution-09: solution-09
	./$(BUILD)/09_solution

test-solution-09: solution-09
	@dir=$$(ls -d problems/09_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/09_solution) $$(cd $$dir/tests && pwd)

.PHONY: 10 run-10 test-10 solution-10 run-solution-10 test-solution-10

10: runner
	@dir=$$(ls -d problems/10_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 10"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 10"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/10 $$srcs; \
	echo "built $(BUILD)/10"

run-10: 10
	./$(BUILD)/10

test-10: 10
	@dir=$$(ls -d problems/10_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/10) $$(cd $$dir/tests && pwd)

solution-10: runner
	@dir=$$(ls -d problems/10_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 10"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 10"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/10_solution $$srcs; \
	echo "built $(BUILD)/10_solution"

run-solution-10: solution-10
	./$(BUILD)/10_solution

test-solution-10: solution-10
	@dir=$$(ls -d problems/10_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/10_solution) $$(cd $$dir/tests && pwd)

.PHONY: 11 run-11 test-11 solution-11 run-solution-11 test-solution-11

11: runner
	@dir=$$(ls -d problems/11_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 11"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 11"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/11 $$srcs; \
	echo "built $(BUILD)/11"

run-11: 11
	./$(BUILD)/11

test-11: 11
	@dir=$$(ls -d problems/11_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/11) $$(cd $$dir/tests && pwd)

solution-11: runner
	@dir=$$(ls -d problems/11_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 11"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 11"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/11_solution $$srcs; \
	echo "built $(BUILD)/11_solution"

run-solution-11: solution-11
	./$(BUILD)/11_solution

test-solution-11: solution-11
	@dir=$$(ls -d problems/11_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/11_solution) $$(cd $$dir/tests && pwd)

.PHONY: 12 run-12 test-12 solution-12 run-solution-12 test-solution-12

12: runner
	@dir=$$(ls -d problems/12_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 12"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 12"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/12 $$srcs; \
	echo "built $(BUILD)/12"

run-12: 12
	./$(BUILD)/12

test-12: 12
	@dir=$$(ls -d problems/12_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/12) $$(cd $$dir/tests && pwd)

solution-12: runner
	@dir=$$(ls -d problems/12_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 12"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 12"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/12_solution $$srcs; \
	echo "built $(BUILD)/12_solution"

run-solution-12: solution-12
	./$(BUILD)/12_solution

test-solution-12: solution-12
	@dir=$$(ls -d problems/12_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/12_solution) $$(cd $$dir/tests && pwd)

.PHONY: 13 run-13 test-13 solution-13 run-solution-13 test-solution-13

13: runner
	@dir=$$(ls -d problems/13_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 13"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 13"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/13 $$srcs; \
	echo "built $(BUILD)/13"

run-13: 13
	./$(BUILD)/13

test-13: 13
	@dir=$$(ls -d problems/13_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/13) $$(cd $$dir/tests && pwd)

solution-13: runner
	@dir=$$(ls -d problems/13_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 13"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 13"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/13_solution $$srcs; \
	echo "built $(BUILD)/13_solution"

run-solution-13: solution-13
	./$(BUILD)/13_solution

test-solution-13: solution-13
	@dir=$$(ls -d problems/13_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/13_solution) $$(cd $$dir/tests && pwd)

.PHONY: 14 run-14 test-14 solution-14 run-solution-14 test-solution-14

14: runner
	@dir=$$(ls -d problems/14_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 14"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 14"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/14 $$srcs; \
	echo "built $(BUILD)/14"

run-14: 14
	./$(BUILD)/14

test-14: 14
	@dir=$$(ls -d problems/14_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/14) $$(cd $$dir/tests && pwd)

solution-14: runner
	@dir=$$(ls -d problems/14_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 14"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 14"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/14_solution $$srcs; \
	echo "built $(BUILD)/14_solution"

run-solution-14: solution-14
	./$(BUILD)/14_solution

test-solution-14: solution-14
	@dir=$$(ls -d problems/14_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/14_solution) $$(cd $$dir/tests && pwd)

.PHONY: 15 run-15 test-15 solution-15 run-solution-15 test-solution-15

15: runner
	@dir=$$(ls -d problems/15_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 15"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 15"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/15 $$srcs; \
	echo "built $(BUILD)/15"

run-15: 15
	./$(BUILD)/15

test-15: 15
	@dir=$$(ls -d problems/15_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/15) $$(cd $$dir/tests && pwd)

solution-15: runner
	@dir=$$(ls -d problems/15_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 15"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 15"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/15_solution $$srcs; \
	echo "built $(BUILD)/15_solution"

run-solution-15: solution-15
	./$(BUILD)/15_solution

test-solution-15: solution-15
	@dir=$$(ls -d problems/15_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/15_solution) $$(cd $$dir/tests && pwd)

.PHONY: 16 run-16 test-16 solution-16 run-solution-16 test-solution-16

16: runner
	@dir=$$(ls -d problems/16_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 16"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 16"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/16 $$srcs; \
	echo "built $(BUILD)/16"

run-16: 16
	./$(BUILD)/16

test-16: 16
	@dir=$$(ls -d problems/16_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/16) $$(cd $$dir/tests && pwd)

solution-16: runner
	@dir=$$(ls -d problems/16_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 16"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 16"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/16_solution $$srcs; \
	echo "built $(BUILD)/16_solution"

run-solution-16: solution-16
	./$(BUILD)/16_solution

test-solution-16: solution-16
	@dir=$$(ls -d problems/16_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/16_solution) $$(cd $$dir/tests && pwd)

.PHONY: 17 run-17 test-17 solution-17 run-solution-17 test-solution-17

17: runner
	@dir=$$(ls -d problems/17_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 17"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 17"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/17 $$srcs; \
	echo "built $(BUILD)/17"

run-17: 17
	./$(BUILD)/17

test-17: 17
	@dir=$$(ls -d problems/17_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/17) $$(cd $$dir/tests && pwd)

solution-17: runner
	@dir=$$(ls -d problems/17_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 17"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 17"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/17_solution $$srcs; \
	echo "built $(BUILD)/17_solution"

run-solution-17: solution-17
	./$(BUILD)/17_solution

test-solution-17: solution-17
	@dir=$$(ls -d problems/17_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/17_solution) $$(cd $$dir/tests && pwd)

.PHONY: 18 run-18 test-18 solution-18 run-solution-18 test-solution-18

18: runner
	@dir=$$(ls -d problems/18_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 18"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 18"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/18 $$srcs; \
	echo "built $(BUILD)/18"

run-18: 18
	./$(BUILD)/18

test-18: 18
	@dir=$$(ls -d problems/18_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/18) $$(cd $$dir/tests && pwd)

solution-18: runner
	@dir=$$(ls -d problems/18_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 18"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 18"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/18_solution $$srcs; \
	echo "built $(BUILD)/18_solution"

run-solution-18: solution-18
	./$(BUILD)/18_solution

test-solution-18: solution-18
	@dir=$$(ls -d problems/18_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/18_solution) $$(cd $$dir/tests && pwd)

.PHONY: 19 run-19 test-19 solution-19 run-solution-19 test-solution-19

19: runner
	@dir=$$(ls -d problems/19_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 19"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 19"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/19 $$srcs; \
	echo "built $(BUILD)/19"

run-19: 19
	./$(BUILD)/19

test-19: 19
	@dir=$$(ls -d problems/19_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/19) $$(cd $$dir/tests && pwd)

solution-19: runner
	@dir=$$(ls -d problems/19_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 19"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 19"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/19_solution $$srcs; \
	echo "built $(BUILD)/19_solution"

run-solution-19: solution-19
	./$(BUILD)/19_solution

test-solution-19: solution-19
	@dir=$$(ls -d problems/19_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/19_solution) $$(cd $$dir/tests && pwd)

.PHONY: 20 run-20 test-20 solution-20 run-solution-20 test-solution-20

20: runner
	@dir=$$(ls -d problems/20_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 20"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 20"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/20 $$srcs; \
	echo "built $(BUILD)/20"

run-20: 20
	./$(BUILD)/20

test-20: 20
	@dir=$$(ls -d problems/20_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/20) $$(cd $$dir/tests && pwd)

solution-20: runner
	@dir=$$(ls -d problems/20_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 20"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 20"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/20_solution $$srcs; \
	echo "built $(BUILD)/20_solution"

run-solution-20: solution-20
	./$(BUILD)/20_solution

test-solution-20: solution-20
	@dir=$$(ls -d problems/20_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/20_solution) $$(cd $$dir/tests && pwd)

.PHONY: 21 run-21 test-21 solution-21 run-solution-21 test-solution-21

21: runner
	@dir=$$(ls -d problems/21_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 21"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 21"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/21 $$srcs; \
	echo "built $(BUILD)/21"

run-21: 21
	./$(BUILD)/21

test-21: 21
	@dir=$$(ls -d problems/21_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/21) $$(cd $$dir/tests && pwd)

solution-21: runner
	@dir=$$(ls -d problems/21_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 21"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 21"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/21_solution $$srcs; \
	echo "built $(BUILD)/21_solution"

run-solution-21: solution-21
	./$(BUILD)/21_solution

test-solution-21: solution-21
	@dir=$$(ls -d problems/21_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/21_solution) $$(cd $$dir/tests && pwd)

.PHONY: 22 run-22 test-22 solution-22 run-solution-22 test-solution-22

22: runner
	@dir=$$(ls -d problems/22_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 22"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 22"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/22 $$srcs; \
	echo "built $(BUILD)/22"

run-22: 22
	./$(BUILD)/22

test-22: 22
	@dir=$$(ls -d problems/22_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/22) $$(cd $$dir/tests && pwd)

solution-22: runner
	@dir=$$(ls -d problems/22_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 22"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 22"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/22_solution $$srcs; \
	echo "built $(BUILD)/22_solution"

run-solution-22: solution-22
	./$(BUILD)/22_solution

test-solution-22: solution-22
	@dir=$$(ls -d problems/22_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/22_solution) $$(cd $$dir/tests && pwd)

.PHONY: 23 run-23 test-23 solution-23 run-solution-23 test-solution-23

23: runner
	@dir=$$(ls -d problems/23_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 23"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 23"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/23 $$srcs; \
	echo "built $(BUILD)/23"

run-23: 23
	./$(BUILD)/23

test-23: 23
	@dir=$$(ls -d problems/23_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/23) $$(cd $$dir/tests && pwd)

solution-23: runner
	@dir=$$(ls -d problems/23_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 23"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 23"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/23_solution $$srcs; \
	echo "built $(BUILD)/23_solution"

run-solution-23: solution-23
	./$(BUILD)/23_solution

test-solution-23: solution-23
	@dir=$$(ls -d problems/23_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/23_solution) $$(cd $$dir/tests && pwd)

.PHONY: 24 run-24 test-24 solution-24 run-solution-24 test-solution-24

24: runner
	@dir=$$(ls -d problems/24_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 24"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 24"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/24 $$srcs; \
	echo "built $(BUILD)/24"

run-24: 24
	./$(BUILD)/24

test-24: 24
	@dir=$$(ls -d problems/24_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/24) $$(cd $$dir/tests && pwd)

solution-24: runner
	@dir=$$(ls -d problems/24_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 24"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 24"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/24_solution $$srcs; \
	echo "built $(BUILD)/24_solution"

run-solution-24: solution-24
	./$(BUILD)/24_solution

test-solution-24: solution-24
	@dir=$$(ls -d problems/24_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/24_solution) $$(cd $$dir/tests && pwd)

.PHONY: 25 run-25 test-25 solution-25 run-solution-25 test-solution-25

25: runner
	@dir=$$(ls -d problems/25_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 25"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 25"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/25 $$srcs; \
	echo "built $(BUILD)/25"

run-25: 25
	./$(BUILD)/25

test-25: 25
	@dir=$$(ls -d problems/25_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/25) $$(cd $$dir/tests && pwd)

solution-25: runner
	@dir=$$(ls -d problems/25_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 25"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 25"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/25_solution $$srcs; \
	echo "built $(BUILD)/25_solution"

run-solution-25: solution-25
	./$(BUILD)/25_solution

test-solution-25: solution-25
	@dir=$$(ls -d problems/25_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/25_solution) $$(cd $$dir/tests && pwd)

.PHONY: 26 run-26 test-26 solution-26 run-solution-26 test-solution-26

26: runner
	@dir=$$(ls -d problems/26_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 26"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 26"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/26 $$srcs; \
	echo "built $(BUILD)/26"

run-26: 26
	./$(BUILD)/26

test-26: 26
	@dir=$$(ls -d problems/26_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/26) $$(cd $$dir/tests && pwd)

solution-26: runner
	@dir=$$(ls -d problems/26_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 26"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 26"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/26_solution $$srcs; \
	echo "built $(BUILD)/26_solution"

run-solution-26: solution-26
	./$(BUILD)/26_solution

test-solution-26: solution-26
	@dir=$$(ls -d problems/26_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/26_solution) $$(cd $$dir/tests && pwd)

.PHONY: 27 run-27 test-27 solution-27 run-solution-27 test-solution-27

27: runner
	@dir=$$(ls -d problems/27_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 27"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 27"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/27 $$srcs; \
	echo "built $(BUILD)/27"

run-27: 27
	./$(BUILD)/27

test-27: 27
	@dir=$$(ls -d problems/27_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/27) $$(cd $$dir/tests && pwd)

solution-27: runner
	@dir=$$(ls -d problems/27_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 27"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 27"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/27_solution $$srcs; \
	echo "built $(BUILD)/27_solution"

run-solution-27: solution-27
	./$(BUILD)/27_solution

test-solution-27: solution-27
	@dir=$$(ls -d problems/27_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/27_solution) $$(cd $$dir/tests && pwd)

.PHONY: 28 run-28 test-28 solution-28 run-solution-28 test-solution-28

28: runner
	@dir=$$(ls -d problems/28_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 28"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 28"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/28 $$srcs; \
	echo "built $(BUILD)/28"

run-28: 28
	./$(BUILD)/28

test-28: 28
	@dir=$$(ls -d problems/28_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/28) $$(cd $$dir/tests && pwd)

solution-28: runner
	@dir=$$(ls -d problems/28_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 28"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 28"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/28_solution $$srcs; \
	echo "built $(BUILD)/28_solution"

run-solution-28: solution-28
	./$(BUILD)/28_solution

test-solution-28: solution-28
	@dir=$$(ls -d problems/28_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/28_solution) $$(cd $$dir/tests && pwd)

.PHONY: 29 run-29 test-29 solution-29 run-solution-29 test-solution-29

29: runner
	@dir=$$(ls -d problems/29_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 29"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 29"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/29 $$srcs; \
	echo "built $(BUILD)/29"

run-29: 29
	./$(BUILD)/29

test-29: 29
	@dir=$$(ls -d problems/29_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/29) $$(cd $$dir/tests && pwd)

solution-29: runner
	@dir=$$(ls -d problems/29_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 29"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 29"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/29_solution $$srcs; \
	echo "built $(BUILD)/29_solution"

run-solution-29: solution-29
	./$(BUILD)/29_solution

test-solution-29: solution-29
	@dir=$$(ls -d problems/29_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/29_solution) $$(cd $$dir/tests && pwd)

.PHONY: 30 run-30 test-30 solution-30 run-solution-30 test-solution-30

30: runner
	@dir=$$(ls -d problems/30_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 30"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 30"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/30 $$srcs; \
	echo "built $(BUILD)/30"

run-30: 30
	./$(BUILD)/30

test-30: 30
	@dir=$$(ls -d problems/30_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/30) $$(cd $$dir/tests && pwd)

solution-30: runner
	@dir=$$(ls -d problems/30_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 30"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 30"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/30_solution $$srcs; \
	echo "built $(BUILD)/30_solution"

run-solution-30: solution-30
	./$(BUILD)/30_solution

test-solution-30: solution-30
	@dir=$$(ls -d problems/30_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/30_solution) $$(cd $$dir/tests && pwd)

.PHONY: 31 run-31 test-31 solution-31 run-solution-31 test-solution-31

31: runner
	@dir=$$(ls -d problems/31_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 31"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 31"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/31 $$srcs; \
	echo "built $(BUILD)/31"

run-31: 31
	./$(BUILD)/31

test-31: 31
	@dir=$$(ls -d problems/31_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/31) $$(cd $$dir/tests && pwd)

solution-31: runner
	@dir=$$(ls -d problems/31_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 31"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 31"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/31_solution $$srcs; \
	echo "built $(BUILD)/31_solution"

run-solution-31: solution-31
	./$(BUILD)/31_solution

test-solution-31: solution-31
	@dir=$$(ls -d problems/31_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/31_solution) $$(cd $$dir/tests && pwd)

.PHONY: 32 run-32 test-32 solution-32 run-solution-32 test-solution-32

32: runner
	@dir=$$(ls -d problems/32_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 32"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 32"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/32 $$srcs; \
	echo "built $(BUILD)/32"

run-32: 32
	./$(BUILD)/32

test-32: 32
	@dir=$$(ls -d problems/32_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/32) $$(cd $$dir/tests && pwd)

solution-32: runner
	@dir=$$(ls -d problems/32_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 32"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 32"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/32_solution $$srcs; \
	echo "built $(BUILD)/32_solution"

run-solution-32: solution-32
	./$(BUILD)/32_solution

test-solution-32: solution-32
	@dir=$$(ls -d problems/32_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/32_solution) $$(cd $$dir/tests && pwd)

.PHONY: 33 run-33 test-33 solution-33 run-solution-33 test-solution-33

33: runner
	@dir=$$(ls -d problems/33_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 33"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 33"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/33 $$srcs; \
	echo "built $(BUILD)/33"

run-33: 33
	./$(BUILD)/33

test-33: 33
	@dir=$$(ls -d problems/33_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/33) $$(cd $$dir/tests && pwd)

solution-33: runner
	@dir=$$(ls -d problems/33_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 33"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 33"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/33_solution $$srcs; \
	echo "built $(BUILD)/33_solution"

run-solution-33: solution-33
	./$(BUILD)/33_solution

test-solution-33: solution-33
	@dir=$$(ls -d problems/33_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/33_solution) $$(cd $$dir/tests && pwd)

.PHONY: 34 run-34 test-34 solution-34 run-solution-34 test-solution-34

34: runner
	@dir=$$(ls -d problems/34_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 34"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 34"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/34 $$srcs; \
	echo "built $(BUILD)/34"

run-34: 34
	./$(BUILD)/34

test-34: 34
	@dir=$$(ls -d problems/34_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/34) $$(cd $$dir/tests && pwd)

solution-34: runner
	@dir=$$(ls -d problems/34_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 34"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 34"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/34_solution $$srcs; \
	echo "built $(BUILD)/34_solution"

run-solution-34: solution-34
	./$(BUILD)/34_solution

test-solution-34: solution-34
	@dir=$$(ls -d problems/34_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/34_solution) $$(cd $$dir/tests && pwd)

.PHONY: 35 run-35 test-35 solution-35 run-solution-35 test-solution-35

35: runner
	@dir=$$(ls -d problems/35_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 35"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 35"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/35 $$srcs; \
	echo "built $(BUILD)/35"

run-35: 35
	./$(BUILD)/35

test-35: 35
	@dir=$$(ls -d problems/35_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/35) $$(cd $$dir/tests && pwd)

solution-35: runner
	@dir=$$(ls -d problems/35_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 35"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 35"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/35_solution $$srcs; \
	echo "built $(BUILD)/35_solution"

run-solution-35: solution-35
	./$(BUILD)/35_solution

test-solution-35: solution-35
	@dir=$$(ls -d problems/35_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/35_solution) $$(cd $$dir/tests && pwd)

.PHONY: 36 run-36 test-36 solution-36 run-solution-36 test-solution-36

36: runner
	@dir=$$(ls -d problems/36_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 36"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 36"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/36 $$srcs; \
	echo "built $(BUILD)/36"

run-36: 36
	./$(BUILD)/36

test-36: 36
	@dir=$$(ls -d problems/36_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/36) $$(cd $$dir/tests && pwd)

solution-36: runner
	@dir=$$(ls -d problems/36_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 36"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 36"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/36_solution $$srcs; \
	echo "built $(BUILD)/36_solution"

run-solution-36: solution-36
	./$(BUILD)/36_solution

test-solution-36: solution-36
	@dir=$$(ls -d problems/36_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/36_solution) $$(cd $$dir/tests && pwd)

.PHONY: 37 run-37 test-37 solution-37 run-solution-37 test-solution-37

37: runner
	@dir=$$(ls -d problems/37_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 37"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 37"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/37 $$srcs; \
	echo "built $(BUILD)/37"

run-37: 37
	./$(BUILD)/37

test-37: 37
	@dir=$$(ls -d problems/37_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/37) $$(cd $$dir/tests && pwd)

solution-37: runner
	@dir=$$(ls -d problems/37_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 37"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 37"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/37_solution $$srcs; \
	echo "built $(BUILD)/37_solution"

run-solution-37: solution-37
	./$(BUILD)/37_solution

test-solution-37: solution-37
	@dir=$$(ls -d problems/37_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/37_solution) $$(cd $$dir/tests && pwd)

.PHONY: 38 run-38 test-38 solution-38 run-solution-38 test-solution-38

38: runner
	@dir=$$(ls -d problems/38_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 38"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 38"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/38 $$srcs; \
	echo "built $(BUILD)/38"

run-38: 38
	./$(BUILD)/38

test-38: 38
	@dir=$$(ls -d problems/38_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/38) $$(cd $$dir/tests && pwd)

solution-38: runner
	@dir=$$(ls -d problems/38_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 38"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 38"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/38_solution $$srcs; \
	echo "built $(BUILD)/38_solution"

run-solution-38: solution-38
	./$(BUILD)/38_solution

test-solution-38: solution-38
	@dir=$$(ls -d problems/38_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/38_solution) $$(cd $$dir/tests && pwd)

.PHONY: 39 run-39 test-39 solution-39 run-solution-39 test-solution-39

39: runner
	@dir=$$(ls -d problems/39_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 39"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 39"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/39 $$srcs; \
	echo "built $(BUILD)/39"

run-39: 39
	./$(BUILD)/39

test-39: 39
	@dir=$$(ls -d problems/39_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/39) $$(cd $$dir/tests && pwd)

solution-39: runner
	@dir=$$(ls -d problems/39_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 39"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 39"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/39_solution $$srcs; \
	echo "built $(BUILD)/39_solution"

run-solution-39: solution-39
	./$(BUILD)/39_solution

test-solution-39: solution-39
	@dir=$$(ls -d problems/39_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/39_solution) $$(cd $$dir/tests && pwd)

.PHONY: 40 run-40 test-40 solution-40 run-solution-40 test-solution-40

40: runner
	@dir=$$(ls -d problems/40_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 40"; exit 1; fi; \
	srcs=$$(ls $$dir/*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	if [ -z "$$srcs" ]; then \
	  echo "Write $$dir/main.c first, then run make 40"; \
	  exit 1; \
	fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -o $(BUILD)/40 $$srcs; \
	echo "built $(BUILD)/40"

run-40: 40
	./$(BUILD)/40

test-40: 40
	@dir=$$(ls -d problems/40_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/40) $$(cd $$dir/tests && pwd)

solution-40: runner
	@dir=$$(ls -d problems/40_* 2>/dev/null | head -n 1); \
	if [ -z "$$dir" ]; then echo "unknown problem 40"; exit 1; fi; \
	if [ -f "$$dir/solution.c" ]; then \
	  srcs="$$dir/solution.c"; \
	elif [ -d "$$dir/solution" ]; then \
	  srcs=$$(ls $$dir/solution/*.c 2>/dev/null || true); \
	else \
	  srcs=""; \
	fi; \
	if [ -z "$$srcs" ]; then echo "missing solution for 40"; exit 1; fi; \
	defs=""; \
	if [ -f "$$dir/.posix" ]; then defs="$(POSIXDEF)"; fi; \
	mkdir -p $(BUILD); \
	$(CC) $(CFLAGS) $$defs -I$$dir -I$$dir/solution -o $(BUILD)/40_solution $$srcs; \
	echo "built $(BUILD)/40_solution"

run-solution-40: solution-40
	./$(BUILD)/40_solution

test-solution-40: solution-40
	@dir=$$(ls -d problems/40_* 2>/dev/null | head -n 1); \
	$(BUILD)/runner $(abspath $(BUILD)/40_solution) $$(cd $$dir/tests && pwd)

test: runner
	@failed=0; started=0; \
	for dir in $(PROBLEMS); do \
	  num=$$(basename $$dir | cut -c1-2); \
	  srcs=$$(ls $$dir*.c 2>/dev/null | grep -v '/solution.c$$' || true); \
	  if [ -n "$$srcs" ]; then \
	    started=$$((started+1)); \
	    echo "==> test-$$num"; \
	    $(MAKE) --no-print-directory test-$$num || failed=$$((failed+1)); \
	  fi; \
	done; \
	if [ $$started -eq 0 ]; then \
	  echo "No student programs found. Write problems/NN_name/main.c first."; \
	  exit 1; \
	fi; \
	if [ $$failed -ne 0 ]; then \
	  echo "$$failed problem(s) failed."; \
	  exit 1; \
	fi; \
	echo "All started problems passed."

solutions: runner
	@failed=0; \
	for n in $(NUMBERS); do \
	  echo "==> test-solution-$$n"; \
	  $(MAKE) --no-print-directory test-solution-$$n || failed=$$((failed+1)); \
	done; \
	if [ $$failed -ne 0 ]; then \
	  echo "$$failed reference solution(s) failed."; \
	  exit 1; \
	fi; \
	echo "All reference solutions passed."

clean:
	rm -rf $(BUILD)
	rm -f problems/29_posix_copy/tests/dst_*.txt
