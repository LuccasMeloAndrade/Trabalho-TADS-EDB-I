all: main.o sequencia.o
	 g++ -Wall -std=c++17 main.o sequencia.o -o main

main.o: main.cpp sequencia.h
	 g++ -Wall -std=c++17 -c main.cpp 

sequencia.o: sequencia.cpp sequencia.h
	 g++ -Wall -std=c++17 -c sequencia.cpp 

run: all
	./main

clean:
	rm -f *.o main