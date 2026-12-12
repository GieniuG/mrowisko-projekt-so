CXX      := g++
CXXFLAGS := -std=c++17 -Wall -Wextra -Wpedantic

all: bin/nature bin/queen

bin/nature: src/nature.cpp
	mkdir -p bin
	$(CXX) $(CXXFLAGS) src/nature.cpp -o bin/nature

bin/queen: src/queen.cpp
	mkdir -p bin
	$(CXX) $(CXXFLAGS) src/queen.cpp -o bin/queen

clean:
	rm -rf bin
