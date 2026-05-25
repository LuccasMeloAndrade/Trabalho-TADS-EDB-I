all: main.o conjunto.o
	 g++ -Wall -std=c++17 main.o conjunto.o -o main

main.o: main.cpp conjunto.h
	 g++ -Wall -std=c++17 -c main.cpp 
	 
conjunto.o: conjunto.cpp conjunto.h
	 g++ -Wall -std=c++17 -c conjunto.cpp 

run: all
	./main

clean:
	rm -f *.o main