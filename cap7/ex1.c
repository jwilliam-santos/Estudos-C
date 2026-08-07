/*Sem usar a função strlen(), faça um programa que leia uma string e imprima
quantos caracteres ela possui.*/
#include <stdio.h>

int main(){
    char str[90];
    printf("\nDigite a String: ");
    scanf("%s", str); 
    char metade[5]; 
    
    metade[0] = str[0]; 
    metade[1] = str[1]; 
    metade[2] = str[2]; 
    metade[3] = str[3]; 
    metade[4] = '\0'; 

    printf("A string e: %s\n", metade);
    return 0;
}
