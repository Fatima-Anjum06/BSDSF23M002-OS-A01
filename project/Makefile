# Compiler and flags
CC = gcc
CFLAGS = -Wall -g
AR = ar
ARFLAGS = rcs

# Directories
SRCDIR = src
LIBDIR = lib
BINDIR = bin
MANDIR = man/man3

# Source files
LIB_SRCS = $(SRCDIR)/mystring.c $(SRCDIR)/myfile.c
LIB_OBJS = $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o
MAIN_SRC = $(SRCDIR)/main.c

# Libraries
LIB_STATIC = $(LIBDIR)/libmyutils.a
LIB_DYNAMIC = $(LIBDIR)/libmyutils.so

# Executables
TARGET_STATIC = $(BINDIR)/client_static
TARGET_DYNAMIC = $(BINDIR)/client_dynamic

.PHONY: all clean install

# -----------------------------
# Default target: build everything
all: $(LIB_STATIC) $(LIB_DYNAMIC) $(TARGET_STATIC) $(TARGET_DYNAMIC)

# -----------------------------
# Static library
$(LIB_STATIC): $(LIB_OBJS)
	mkdir -p $(LIBDIR)
	$(AR) $(ARFLAGS) $(LIB_STATIC) $(LIB_OBJS)

# Compile object files for library
$(SRCDIR)/mystring.o: $(SRCDIR)/mystring.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

$(SRCDIR)/myfile.o: $(SRCDIR)/myfile.c $(SRCDIR)/myutils.h
	$(CC) $(CFLAGS) -c $< -o $@

# Static executable
$(TARGET_STATIC): $(MAIN_SRC) $(LIB_STATIC)
	mkdir -p $(BINDIR)
	$(CC) $(CFLAGS) $(MAIN_SRC) -L$(LIBDIR) -lmyutils -o $(TARGET_STATIC)

# -----------------------------
# Dynamic library
$(LIB_DYNAMIC): $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o
	$(CC) -shared -fPIC -o $(LIB_DYNAMIC) $(SRCDIR)/mystring.o $(SRCDIR)/myfile.o

# Dynamic executable
$(TARGET_DYNAMIC): $(MAIN_SRC) $(LIB_DYNAMIC)
	mkdir -p $(BINDIR)
	$(CC) $(CFLAGS) $(MAIN_SRC) -L$(LIBDIR) -lmyutils -o $(TARGET_DYNAMIC)

# -----------------------------
# Install target (executable + man pages)
install: all
	@echo "Installing client executable and man pages..."
	mkdir -p /usr/local/bin
	mkdir -p /usr/local/share/man/man3
	cp $(TARGET_STATIC) /usr/local/bin/client
	cp $(MANDIR)/*.1 /usr/local/share/man/man3/
	@echo "Installation complete. You can now run 'client' and 'man mycat'."

# -----------------------------
# Clean build artifacts
clean:
	rm -f $(SRCDIR)/*.o $(LIB_STATIC) $(LIB_DYNAMIC) $(TARGET_STATIC) $(TARGET_DYNAMIC)
