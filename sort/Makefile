# Compiler
CXX = clang
# Compiler flags
CXXFLAGS = -Wall -Werror
# Source files
SRCS = $(wildcard src/*.c)
# Object files
OBJS = $(patsubst src/%.c, build/obj/%.o, $(SRCS))
# Executable name
TARGET = bin/sort

all: $(TARGET)

$(TARGET): $(OBJS)
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) -o $@ $^

build/obj/%.o: src/%.c
	@mkdir -p build/obj
	$(CXX) $(CXXFLAGS) -Iinclude -o $@ -c $<

run: $(TARGET)
	@./$(TARGET) $(ARGS)

clean:
	rm -f build/obj/*.o $(TARGET)

.PHONY: all clean