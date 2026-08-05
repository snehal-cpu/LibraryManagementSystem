CXX = g++
CXXFLAGS = -std=c++17 -Wall

SRC = src/main.cpp \
      src/Book.cpp \
      src/Student.cpp \
      src/Transaction.cpp \
      src/Library.cpp \
      src/Login.cpp \
      src/DateHelper.cpp

INCLUDE = -Iinclude

TARGET = LMS

all:
	$(CXX) $(CXXFLAGS) $(SRC) $(INCLUDE) -o $(TARGET)

clean:
	del /Q $(TARGET).exe