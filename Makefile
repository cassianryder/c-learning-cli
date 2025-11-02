# Compiler and flags
CC = gcc
CFLAGS = -Iinclude -Wall -Wextra -g

# Directories
SRCDIR = src
INCDIR = include
BUILDDIR = build
BINDIR = bin

# Find all .c files in the source directory
SRCS = $(wildcard $(SRCDIR)/*.c)

# Create a list of object files in the build directory
OBJS = $(patsubst $(SRCDIR)/%.c, $(BUILDDIR)/%.o, $(SRCS))

# The final executable
TARGET = $(BINDIR)/clang-cli

# Default target: build the executable
all: $(TARGET)

# Rule to link the executable
$(TARGET): $(OBJS)
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

# Rule to compile a .c file into a .o file
$(BUILDDIR)/%.o: $(SRCDIR)/%.c
	@mkdir -p $(@D)
	$(CC) $(CFLAGS) -c -o $@ $<

# Clean up generated files
clean:
	rm -rf $(BUILDDIR) $(BINDIR)

# Phony targets
.PHONY: all clean