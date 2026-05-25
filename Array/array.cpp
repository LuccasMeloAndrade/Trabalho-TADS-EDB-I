#include <iostream>
#include "array.h"

using namespace std;

Array::Array(){
    tam = 0;
    capacidade = 4;
    dados = new int[capacidade];
}

Array::~Array(){
    delete[] dados;
}

void Array::redimencionar(){
    capacidade *= 2;
    int *novo = new int[capacidade];

    for (int i = 0; i < tam; i++)
    {
        novo[i] = dados[i];
    }
    delete [] dados;
    dados = novo;
}

void Array::insert(int pos, int value){
    if (pos < 0 || pos > tam)
    {
        return;
    }

    if (tam == capacidade)
    {
        redimencionar();
    }
    
    for (int i = tam; i > pos; i--)
    {
        dados[i] = dados[i - 1];
    }
    dados[pos] = value;
    tam++;
}

void Array::pushBack(int value){
    insert(tam, value);
}

void Array::pushFront(int value){
    insert(0, value);
}

void Array::remove(int pos){
    if (pos < 0 || pos >= tam)
    {
        return;
    }
    
    for (int i = pos; i < tam - 1; i++)
    {
        dados[i] = dados[i + 1];
    }
    tam--;
}

int Array::find(int value){
    for (int i = 0; i < tam; i++)
    {
        if (dados[i] == value)  
        {
            return 1;
        }
        
    }
    return -1;
}

int Array::size(){
    return tam;
}

void Array::print(){
    for (int i = 0; i < tam; i++)
    {
        cout << dados[i] << " ";
    }
    cout << endl;
}