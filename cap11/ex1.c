/*Faça uma função que recebe um número N.
Se N for maior que 0, crie um vetor com N posições usando malloc e devolva o endereço desse vetor. 
Se N for 0 ou menor, devolva NULL.*/
#include <stdio.h>
#include <stdlib.h>
int* func(int N){
    if(N >0){
        int *p = (int *) malloc(N * sizeof(int));
        p[0] = 24;
     
    }
    if(N < 0){
        return NULL;

    }
}

int main(){
    func(5);
    
}