#include <iostream>
#include "sequencia.h"

using namespace std;

//inicializa o construtor
Sequencia::Sequencia(){
    capacidade = 10;
    tam = 0;
    dados = new int[capacidade];
}

//destrutor
Sequencia::~Sequencia(){
    delete[] dados;
}

//redimensionar o conjunto caso necessario
void Sequencia::redimencionar(){
    capacidade *= 2;
    
    int *novo = new int[capacidade], i;

    for ( i = 0; i < tam; i++)
    {
        novo[i] = dados[i];
    }
    
    delete[] dados;
    dados = novo;
}

//insere elemento na posição desejada
void Sequencia::insert(int pos, int elem){
    if (pos > tam || pos < 0)
    {
        return;
    }
    if (pos == tam)
    {
        redimencionar();
    }
    
    for (int i = tam; i > pos; i--)
    {
        dados[i] = dados[i - 1];
    }
    
    dados[pos] = elem;
    tam++;
}

//remove elemento na posição desejada
void Sequencia::remove(int pos){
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

//mostra o elemento buscado
int Sequencia::get(int pos){
    if (pos < 0 || pos > tam)
    {
        return -1;
    }

    return dados[pos];
}

//imprime na tela a sequência
void Sequencia::print(){
    for (int i = 0; i < tam; i++)
    {
        cout << dados[i] << " ";
    }
    cout << endl;
}