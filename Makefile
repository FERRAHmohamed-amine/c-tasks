CC     := gcc
CFLAGS := -Wall -Wextra -std=c11

TASKS  := addition division factoriel multiplication \
          swap max_min prime_check fibonacci gcd_lcm \
          reverse_number bubble_sort binary_search matrix_sum
TARGET ?= addition

.PHONY: all run clean $(TASKS)

all: $(TASKS)

$(TASKS): %: %.c
	$(CC) $(CFLAGS) $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TASKS) *.o *.out *.exe
