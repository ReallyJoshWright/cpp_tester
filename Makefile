TARGET := tester
SOURCE_FILES = examples/main.cpp
HEADER_FILES = include/tester.hpp
CXX = g++ -std=c++23 -ggdb -Wall -Wextra -pedantic -O0
INCLUDE = -I./include

all: $(TARGET)

$(TARGET): $(SOURCE_FILES) $(HEADER_FILES)
	@$(CXX) $(INCLUDE) $(SOURCE_FILES) -o $(TARGET)

.PHONY: clean

clean:
	@rm -rf $(TARGET)

run: $(TARGET)
	@./$(TARGET)
	@rm -rf $(TARGET)
