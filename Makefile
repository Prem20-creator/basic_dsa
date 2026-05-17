CC      = gcc
CFLAGS  = -Wall -Wextra -Iinclude
SRC_DIR = src
BIN_DIR = bin
TARGET  = $(BIN_DIR)/dsa_project

SRCS = $(wildcard $(SRC_DIR)/*.c)
OBJS = $(SRCS:.c=.o)

all: $(BIN_DIR) $(TARGET)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $^

$(SRC_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(SRC_DIR)/*.o $(TARGET)

run: all
	./$(TARGET)

.PHONY: all clean run
