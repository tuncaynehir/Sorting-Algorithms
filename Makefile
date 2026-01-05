# Makefile for creating a shared library

CC = gcc
CFLAGS = -fPIC # Keep -fPIC here
TARGET = libmysort.so
SRCS = mySort.c

# Default target
all: $(TARGET)

# Rule to create the shared library
$(TARGET): $(SRCS)
	$(CC) -O3 -shared -o $@ $(CFLAGS) $^

# Clean target
clean:
	rm -f $(TARGET)