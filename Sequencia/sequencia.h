#ifndef SEQUENCIA_H
#define SEQUENCIA_H

class Sequencia
{
private:
    int *dados;
    int tam;
    int capacidade;

    void redimencionar();
public:
    Sequencia();
    ~Sequencia();

    void insert(int pos, int elem);
    void remove(int pos);
    int get(int pos);
    void print();
};

#endif