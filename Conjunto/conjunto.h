#ifndef CONJUNTO_H
#define CONJUNTO_H

class Conjunto
{
private:
    int *dados;
    int tam;
    int capacidade;

    void redimensionar();
public:
    Conjunto();
    ~Conjunto();

    void add(int elem);
    void remove(int elem);
    bool contains(int elem);

    Conjunto uniao(Conjunto &B);
    Conjunto intersection(Conjunto &B);

    void print();
};

#endif