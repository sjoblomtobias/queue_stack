CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -g -Isrc
OUT_DIR = out
TARGET = $(OUT_DIR)/queue_stack_test
SRC_DIR = src
TEST_DIR = test
SOURCES = $(SRC_DIR)/queue_stack.c $(TEST_DIR)/main.c
OBJECTS = $(patsubst $(SRC_DIR)/%.c,$(OUT_DIR)/%.o,$(filter $(SRC_DIR)/%,$(SOURCES))) \
          $(patsubst $(TEST_DIR)/%.c,$(OUT_DIR)/%.o,$(filter $(TEST_DIR)/%,$(SOURCES)))
HEADERS = $(SRC_DIR)/queue_stack.h

.PHONY: all clean run

all: $(TARGET)

$(TARGET): $(OBJECTS) | $(OUT_DIR)
	$(CC) $(CFLAGS) -o $@ $(OBJECTS)

$(OUT_DIR):
	mkdir -p $(OUT_DIR)

$(OUT_DIR)/%.o: $(SRC_DIR)/%.c $(HEADERS) | $(OUT_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(OUT_DIR)/%.o: $(TEST_DIR)/%.c $(HEADERS) | $(OUT_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -rf $(OUT_DIR)

# Additional targets
rebuild: clean all

help:
	@echo "Available targets:"
	@echo "  all     - Build the project (default)"
	@echo "  run     - Build and run the demo"
	@echo "  clean   - Remove compiled files"
	@echo "  rebuild - Clean and build"
	@echo "  help    - Show this help message"
