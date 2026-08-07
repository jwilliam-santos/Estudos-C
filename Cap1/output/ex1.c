/*Faça um programa que leia dois números inteiros e depois os imprima na ordem
inversa em que eles foram lidos. */
#include <stdio.h>

int main(){
    int num1,num2;
    printf("Digite o Primeiro inteiro");
    scanf("%d", &num1);
    printf("Digite o Segundo Inteiro");
    scanf("%d",&num2);
    printf("Segundo numero %d, Primeiro Numero %d",num2,num1);

    return 0;

}