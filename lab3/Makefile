CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

TARGET = app
SOURCES = main.cpp Clothes.cpp Cart.cpp
OBJECTS = $(SOURCES:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) $(CXXFLAGS) $(OBJECTS) -o $(TARGET)

main.o: main.cpp Clothes.h Cart.h
	$(CXX) $(CXXFLAGS) -c main.cpp -o main.o

Clothes.o: Clothes.cpp Clothes.h
	$(CXX) $(CXXFLAGS) -c Clothes.cpp -o Clothes.o

Cart.o: Cart.cpp Cart.h Clothes.h
	$(CXX) $(CXXFLAGS) -c Cart.cpp -o Cart.o

clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: all clean