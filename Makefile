CXX := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -O2

TARGET := bin/yosai
SOURCES := $(wildcard src/*.cpp)
OBJECTS := $(patsubst src/%.cpp,build/%.o,$(SOURCES))

MKDIR := mkdir -p
RM := rm -f
RMDIR := rm -rf

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(MKDIR) bin
	$(CXX) $(CXXFLAGS) $^ -o $@

build/%.o: src/%.cpp
	$(MKDIR) build
	$(CXX) $(CXXFLAGS) -I src -MMD -MP -c $< -o $@

clean::
	$(RMDIR) bin
	$(RMDIR) build

-include $(OBJECTS:.o=.d)
