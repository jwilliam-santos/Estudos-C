/*Escreva um programa em C para somar dois números usando ponteiros.*/
#include <stdio.h>
int main(){
    int num1;
    int num2;

    printf("Digite o Primeiro numero");
    scanf("%d",&num1);
    printf("Digite o segundo numero");
    scanf("%d",&num2);
    int *n1 = &num1;
    int *n2 = &num2;
    int soma = *n1 +  *n2;
    printf("A soma e %i\n",soma);
    return 0;
}
