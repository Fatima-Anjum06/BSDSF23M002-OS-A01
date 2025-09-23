# Compiler and flags
CC = gcc
CFLAGS = -Wall -g
AR = ar
ARFLAGS = rcs

# Directories
SRCDIR = src
LIBDIR = lib
BINDIR = bin

# Source files
LIB_SRCS = $(SRCDIR)/mystring.c $(SRCDIR)/myfile.c
LIB_OBJS = $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o
MAIN_SRC = $(SRCDIR)/main.c

# Libraries
LIB_STATIC = $(LIBDIR)/libmyutils.a
LIB_DYNAMIC = $(LIBDIR)/libmyutils.so

# Executables
TARGET_STATIC = main
TARGET_DYNAMIC = main_dynamic

.PHONY: all clean

# Default: build everything
all: $(LIB_STATIC) $(LIB_DYNAMIC) $(TARGET_STATIC) $(TARGET_DYNAMIC)

# -----------------------------
# Static library
$(LIB_STATIC): $(LIB_OBJS)
	mkdir -p $(LIBDIR)
	$(AR) $(ARFLAGS) $(LIB_STATIC) $(LIB_OBJS)

# Compile object files for static library
$(SRCDIR)/mystring.o: $(SRCDIR)/mystring.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

$(SRCDIR)/myfile.o: $(SRCDIR)/myfile.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

# Static executable
$(TARGET_STATIC): $(MAIN_SRC) $(LIB_STATIC)
	$(CC) $(CFLAGS) $(MAIN_SRC) -L$(LIBDIR) -lmyutils -o $(TARGET_STATIC)

# -----------------------------
# Dynamic library
$(LIB_DYNAMIC): $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o
	$(CC) -shared -fPIC -o $(LIB_DYNAMIC) $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o

# Dynamic executable
$(TARGET_DYNAMIC): $(MAIN_SRC) $(LIB_DYNAMIC)
	$(CC) $(CFLAGS) $(MAIN_SRC) -L$(LIBDIR) -lmyutils -o $(TARGET_DYNAMIC)

# -----------------------------
# Clean
clean:
	rm -f $(SRCDIR)/*.o $(LIB_STATIC) $(LIB_DYNAMIC) $(TARGET_STATIC) $(TARGET_DYNAMIC)
