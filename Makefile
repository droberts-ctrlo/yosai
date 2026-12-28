CC := cc
CFLAGS := -Wall -Wextra -std=c11

SRC := $(wildcard src/*.c)
OBJ := $(SRC:.c=.o)
TARGET := bin/yosai

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	mkdir -p bin
	$(CC) $(CFLAGS) -o $@ $^

src/%.o: src/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
	rm -rf bin
