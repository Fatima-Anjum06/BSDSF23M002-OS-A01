# Compiler and flags
CC = gcc
CFLAGS = -Wall -g

# Archiver for static library
AR = ar
ARFLAGS = rcs

# Directories
SRCDIR = src
LIBDIR = lib

# Source files for the library
LIB_SRCS = $(SRCDIR)/mystring.c $(SRCDIR)/myfile.c
LIB_OBJS = $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o

# Static library
LIB = $(LIBDIR)/libmyutils.a

# Driver program
TARGET = main
MAIN_SRC = $(SRCDIR)/main.c

.PHONY: all clean

# Default target
all: $(LIB) $(TARGET)

# Step 1: Build static library
$(LIB): $(LIB_OBJS)
	mkdir -p $(LIBDIR)
	$(AR) $(ARFLAGS) $(LIB) $(LIB_OBJS)

# Compile library object files
$(SRCDIR)/mystring.o: $(SRCDIR)/mystring.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

$(SRCDIR)/myfile.o: $(SRCDIR)/myfile.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

# Step 2: Compile driver and link with static library
$(TARGET): $(MAIN_SRC) $(LIB)
	$(CC) $(CFLAGS) $(MAIN_SRC) -L$(LIBDIR) -lmyutils -o $(TARGET)

# Clean build artifacts
clean:
	rm -f $(SRCDIR)/*.o $(TARGET) $(LIB)
