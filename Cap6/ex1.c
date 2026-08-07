/*Faça um programa que leia um vetor de oito posições. Em seguida, leia também dois
valores X e Y quaisquer correspondentes a duas posições no vetor. Seu programa
deverá exibir a soma dos valores encontrados nas respectivas posições X e Y*/
#include <stdio.h>
int main(){
    int vetor[8] = {1,2,3,4,5,6,7,8};
    int X,Y;
    int x = 0;
    printf("Digite os numeros a procurar: ");
    scanf("%d %d",&X,&Y);
    for (int i = 0;i <= 8;i++){
        if (vetor[i] == X || vetor[i] == Y){
            printf("\nNumeros Encontrados %d",vetor[i]);
            int soma = X + Y;
            if (x == 0){
                printf("\nA soma e %d",soma);
                x++;
            }

        }
    }
    return 0;
}