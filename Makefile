CXX = g++
CXXFLAGS = -Wall -Wextra

TARGET = complex.exe
OBJ = testcmp.o mycomplex.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET)

testcmp.o: testcmp.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c testcmp.cpp -o testcmp.o

mycomplex.o: mycomplex.cpp mycomplex.h
	$(CXX) $(CXXFLAGS) -c mycomplex.cpp -o mycomplex.o

clean:
	del /Q $(OBJ) $(TARGET)