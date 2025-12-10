# Makefile for C++ project

# Compiler
CXX = g++
CC = gcc

# Compiler flags
CXXFLAGS = -std=c++17 -Wall -Wextra -fPIC
CFLAGS = -Wall -Wextra -fPIC

# Libraries
LIBS = -ldl

# Target names
FRAMEWORK_LIB = libframework.so
PRINT_LIB = libprint.so
MAIN_EXEC = main

# Source files
FRAMEWORK_SRC = framework.cpp framework_interface.cpp
PRINT_SRC = print.c print_interface.c
MAIN_SRC = main.cpp

# Object files
FRAMEWORK_OBJ = $(FRAMEWORK_SRC:.cpp=.o)
PRINT_OBJ = $(PRINT_SRC:.c=.o)
MAIN_OBJ = $(MAIN_SRC:.cpp=.o)

# Default target
all: $(MAIN_EXEC)

# Link main executable with dynamic libraries
$(MAIN_EXEC): $(MAIN_OBJ) $(FRAMEWORK_LIB) $(PRINT_LIB)
	$(CXX) $(CXXFLAGS) -Wl,-rpath,'$$ORIGIN' -o $@ $^ -L. -lframework -lprint

# Build framework shared library
$(FRAMEWORK_LIB): $(FRAMEWORK_OBJ)
	$(CXX) $(CXXFLAGS) -shared -o $@ $^

# Build print shared library
$(PRINT_LIB): $(PRINT_OBJ)
	$(CC) $(CFLAGS) -shared -o $@ $^

# Compile framework source files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c -o $@ $<

# Compile print source files
%.o: %.c
	$(CC) $(CFLAGS) -c -o $@ $<

# Clean build artifacts
clean:
	rm -f *.o $(FRAMEWORK_LIB) $(PRINT_LIB) $(MAIN_EXEC)

# Phony targets
.PHONY: all clean