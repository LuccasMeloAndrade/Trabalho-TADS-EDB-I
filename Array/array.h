#ifndef ARRAY_H
#define ARRAY_H

class Array
{
private:
    int *dados;
    int tam;
    int capacidade;

    void redimencionar();
public:
    Array();
    ~Array();

    void pushBack(int value);
    void pushFront(int value);

    void insert(int pos, int value);
    void remove(int pos);

    void find(int value);
    void size();

    void print();
};


#endif