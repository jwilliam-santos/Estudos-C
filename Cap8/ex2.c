/*Crie uma enumeração representando os meses do ano. 
Agora, escreva um programa que leia um valor inteiro do teclado e exiba o nome do mês correspondente e
quantos dias ele possui.*/
#include <stdio.h>
typedef enum  {
    Janeiro,
    Fevereiro,
    Marco,
    Abril,
    Maio,
    Junho,
    Julho,
    Agosto,
    Setembro,
    Outubro,
    Novembro,
    Dezembro,
}Meses;
int main(){
    Meses mes;
    int numMes;
    printf("Digite o Numero do Mes");
    scanf("%d",&numMes);
    if (numMes <=12){
        if (numMes == 1){
            printf("Janeiro,30 dias");
        }
        if(numMes == 2){
            printf("Fevereiro,28 dias");
        }
        if(numMes == 3){
            printf("Marco,31 dias");
        }
        if(numMes == 4){
            printf("Abril,30 dias");
        }
        if(numMes == 5){
            printf("Maio, 31 dias");
        }
        if(numMes == 6){
            printf("Junho, 30 dias");
        }
        if(numMes == 7){
            printf("Julho, 31 dias");
        }
        if(numMes == 8){
            printf("Agosto, 31 dias");
        }
        if(numMes == 9){
            printf("Setembro, 30 dias");
        }
        if(numMes == 10){
            printf("Outubro, 31 dias");
        }
        if(numMes == 11){
            printf("Novembro, 30 dias");
        }
        if(numMes == 12){
            printf("Dezembro, 31 dias");
        }
    
    }else{
        printf("Digite o Numero Correto");
    }
    return 0;

}