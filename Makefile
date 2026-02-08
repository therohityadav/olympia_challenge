# Olympia Challenge Build Configuration
# Author: Rohit Yadav
# LF Username: therohityadav

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

TARGET = describe_object
SRCS = main.cpp Shapes.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

clean:
	rm -f $(TARGET) $(OBJS)

.PHONY: all clean
