CC      ?= gcc
CFLAGS  ?= -std=c11 -Wall -Wextra -Werror -O0 -g
SRC_DIR  = src
BUILD_DIR= build

TARGETS = endian practice homework

.PHONY: all run clean

all: $(addprefix $(BUILD_DIR)/,$(TARGETS))

$(BUILD_DIR):
	mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/%: $(SRC_DIR)/%.c | $(BUILD_DIR)
	$(CC) $(CFLAGS) $< -o $@

run: all
	@echo "=== endian ==="
	./$(BUILD_DIR)/endian
	@echo "=== practice ==="
	./$(BUILD_DIR)/practice
	@echo "=== homework ==="
	./$(BUILD_DIR)/homework

clean:
	rm -rf $(BUILD_DIR)
