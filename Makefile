CC     := gcc
CFLAGS := -Wall -Wextra -std=c11

TASKS  := division factoriel multiplication addition
TARGET ?= addition

.PHONY: all run clean $(TASKS)

all: $(TASKS)

$(TASKS): %: %.c
	$(CC) $(CFLAGS) $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TASKS) *.o *.out *.exe
