.PHONY: all

all:
	@rm -f ./example.txt
	@g++ -std=c++23 hello.cpp -o hello
	@./hello
