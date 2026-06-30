CXX = g++
CC  = gcc
CXXFLAGS = -std=c++11 -Wall -Wextra
CFLAGS   = -std=c11 -Wall -Wextra

all: tiny cgi-bin/adder

tiny: tiny.cpp csapp.h csapp.cpp
	$(CXX) $(CXXFLAGS) -o tiny tiny.cpp csapp.cpp

cgi-bin/adder: cgi-bin/adder.c
	$(CC) $(CFLAGS) -o cgi-bin/adder cgi-bin/adder.c
	chmod +x cgi-bin/adder

clean:
	rm -f tiny cgi-bin/adder tiny.o

.PHONY: all clean
