#include "conjunto.h"
#include <iostream>

int main() {

    Conjunto A;  // criando conjunto A
    Conjunto B;  // criando conjunto B

    //adicionando elementos no conjunto A
    A.add(1);
    A.add(2);
    A.add(3);
    A.add(5);

    //adicionando elemntos no conjunto B
    B.add(3);
    B.add(4);
    B.add(5);
    B.add(6);

    //fazendo operações de conjunto
    Conjunto U = A.uniao(B);
    Conjunto I = A.intersection(B);

    //impressão dos conjuntos
    U.print();
    I.print();

    return 0;
}