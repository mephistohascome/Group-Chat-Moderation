CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -I./include
LDFLAGS = -pthread

TARGET = bin/chat_app
SRC_DIR = src
BIN_DIR = bin
SRC = $(wildcard $(SRC_DIR)/*.c)
OBJ = $(SRC:$(SRC_DIR)/%.c=$(BIN_DIR)/%.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ) | $(BIN_DIR)
	$(CC) $(LDFLAGS) -o $@ $^

$(BIN_DIR)/%.o: $(SRC_DIR)/%.c | $(BIN_DIR)
	$(CC) $(CFLAGS) -c $< -o $@

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

clean:
	rm -rf $(BIN_DIR)

run: all
	@echo "Starting the chat application..."
	@echo "1. Start the main app in one terminal:"
	@echo "   ./bin/chat_app 1"
	@echo "2. Start the groups in another terminal:"
	@echo "   ./bin/chat_app --groups"
	@echo "3. Start the moderator in a third terminal:"
	@echo "   ./bin/chat_app --moderator"
