/*Faça um programa que leia uma matriz de tamanho 3 × 3. Imprima na tela o
menor valor contido nessa matriz.*/
#include <stdio.h>
int main(){
    int matriz[3][3] = {
        {10, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int menor = matriz[0][0];
    for (int i = 0;i < 3; i++){
        for(int c = 0;c < 3; c++ ){
                if(matriz[i][c] < menor){
                    menor = matriz[i][c];
                }

        }


    }
    printf(" menor numero e: %d",menor);
    return 0;
}