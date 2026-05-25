#include "conjunto.h"
#include <iostream>

using namespace std;

// inicializando o contrutor
Conjunto::Conjunto(){
    tam = 0;
    capacidade = 10;
    dados = new int[capacidade];
}

// destrutor
Conjunto::~Conjunto(){
    delete[] dados;
}

//redimensionar o conjunto caso necessario
void Conjunto::redimensionar(){
    capacidade *= 2;

    int *novo = new int[capacidade];

    for (int i = 0; i < tam; i++)
    {
        novo[i] = dados[i];
    }
    
    delete[] dados;
    dados = novo;
}

//verifica se contém o elemento no conjunto
bool Conjunto::contains(int elem){
    for (int i = 0; i < tam; i++)
    {
        if (dados[i] == elem)
        {
            return true;
        }
    }
    return false;
}

//adiciona o elemento no conjunto
void Conjunto::add(int elem){
    if (contains(elem))
    {
        return;
    }
    
    if (tam == capacidade)
    {
        redimensionar();
    }
 
    dados[tam++] = elem;
}

//remove elemento do conjunto
void Conjunto::remove(int elem){
    for (int i = 0; i < tam; i++)
    {
        if (dados[i] == elem)
        {
            for (int j = i; j < tam - 1; j++)
            {
                dados[j] = dados[j + 1];
            }
            tam--;
            return;
        }   
    }
}

//realiza a operação de uniao de conjuntos
Conjunto Conjunto::uniao(Conjunto &B){
    Conjunto R;

    for (int i = 0; i < tam; i++) // adicionar elem no conjunto R
    {
        R.add(dados[i]);
    }
    
    for (int i = 0; i < B.tam; i++) // unir elementos de R com B
    {
        R.add(B.dados[i]);
    }
 
    return R;
}

//realiza a operação de interseção
Conjunto Conjunto::intersection(Conjunto &B){
    Conjunto R;

    for (int i = 0; i < tam; i++)
    {
        if (B.contains(dados[i]))
        {
            R.add(dados[i]);
        }
        
    }
    return R;
}

//imprime os conjuntos na tela
void Conjunto::print(){
    
    cout << "{ ";
    
    for (int i = 0; i < tam; i++)
    {
        cout << dados[i] << " ";
    }
    
    cout << "}" << endl;
}