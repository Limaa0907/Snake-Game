CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude

SRC = src/Game.cpp \
      src/Snake.cpp \
      src/Fruit.cpp \
      src/Utils.cpp

OBJ = $(SRC:.cpp=.o) main.o

TARGET = snake

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJ)

main.o: main.cpp
	$(CXX) $(CXXFLAGS) -c main.cpp

src/%.o: src/%.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean