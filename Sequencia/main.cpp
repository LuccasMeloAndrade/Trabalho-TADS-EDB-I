#include "sequencia.h"

int main() {

    Sequencia s;

    for(int i = 1; i <= 10; i++)
        s.insert(i-1, i);

    s.print();

    s.remove(4);
    s.remove(4);

    s.print();

    return 0;
}