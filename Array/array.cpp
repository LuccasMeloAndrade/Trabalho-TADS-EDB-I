#include <iostream>
#include "array.h"

using namespace std;

// inicializando o contrutor
Array::Array(){
    tam = 0;
    capacidade = 4;
    dados = new int[capacidade];
}

// destrutor
Array::~Array(){
    delete[] dados;
}

// redimenciona o vetor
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

// insere um elemento na posição digitada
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

// insere um elemento na ultima posição do array
void Array::pushBack(int value){
    insert(tam, value);
}

// insere um elemento no inicio do array
void Array::pushFront(int value){
    insert(0, value);
}

// remove um elemento na posição do array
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

// confere se o elemento esta no array
// se estiver retorna 1, caso contrário retorna -1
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

// informa o tamanho do array atual
int Array::size(){
    return tam;
}

// imprime o array
void Array::print(){
    for (int i = 0; i < tam; i++)
    {
        cout << dados[i] << " ";
    }
    cout << endl;
}