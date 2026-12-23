CXX = g++
CXXFLAGS = -g -Wall
TARGET = testcmp.exe
SRCS = testcmp.cpp mycomplex.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $@ $^

testcmp.o: testcmp.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

mycomplex.o: mycomplex.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	del /Q $(OBJS) $(TARGET) 2>nul || true