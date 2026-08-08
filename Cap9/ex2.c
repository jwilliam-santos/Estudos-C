/*Escreva um programa em C para encontrar o maior número entre dois números usando um ponteiro.*/
#include <stdio.h>
int main(){
    int num1,num2;
    printf("Digite o primeiro numero");
    scanf("%d",&num1);
    printf("Digite o segundo numero");
    scanf("%d",&num2);
    int *n1 = &num1;
    int *n2 = &num2;
    if(n1 > n2){
        printf("Primeiro Numero e maior"); 
    }
    if(n2 > n1){
        printf("Segundo Numero e maior");
    }
    if (n1 == n2){
        printf("Os 2 numeros sao iguais");
    }

    return 0;
}
