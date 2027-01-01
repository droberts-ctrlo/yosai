CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

TARGET := bin/yosai
SOURCES := $(wildcard src/*.cpp)
OBJECTS := $(patsubst src/%.cpp,build/%.o,$(SOURCES))

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	@mkdir -p bin
	$(CXX) $(CXXFLAGS) $^ -o $@

build/%.o: src/%.cpp
	@mkdir -p build
	$(CXX) $(CXXFLAGS) -I src -MMD -MP -c $< -o $@

clean:
	rm -rf bin

-include $(OBJECTS:.o=.d)
