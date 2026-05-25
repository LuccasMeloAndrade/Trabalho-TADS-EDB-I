#include "array.h"

int main() {

    Array a;

    a.pushBack(10);
    a.pushBack(20);
    a.pushBack(30);
    a.pushBack(40);

    a.pushFront(5);

    a.insert(3, 25);

    a.remove(2);

    a.print();

    return 0;
}