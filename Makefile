SHELL = cmd.exe
CXX = g++
CXXFLAGS = -Wall -Wextra

TARGET = bin/complex.exe
OBJ = bin/obj/testcmp.o bin/obj/mycomplex.o

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET)

bin/obj/%.o: %.cpp mycomplex.h | bin/obj
	$(CXX) $(CXXFLAGS) -c $< -o $@

bin/obj:
	if not exist bin\obj mkdir bin\obj

clean:
	if exist bin\obj\*.o del /Q bin\obj\*.o
	if exist bin\complex.exe del /Q bin\complex.exe