all: main.o array.o	
	g++ -Wall -std=c++17 main.o array.o -o main

main.o: main.cpp array.h
	g++ -Wall -std=c++17 -c main.cpp 

array.o: array.cpp array.h
	g++ -Wall -std=c++17 -c array.cpp

run: all
	./main

clean:
	rm -f *.o main

	