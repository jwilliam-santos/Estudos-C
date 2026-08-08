/*Crie uma estrutura chamada "Aluno" com os nomes, idades e notas totais dos membros. 
Escreva um programa em C para inserir os dados de dois alunos,
exibir suas informações e calcular a média das notas totais.*/
#include <stdio.h>
#include <string.h>

struct Aluno {
    int idade;
    char nome[50];
    float notas[4]; 
};

int main() {
    struct Aluno a1;
    float soma = 0.0;
    float media = 0.0;

    a1.idade = 15;
    strcpy(a1.nome, "Carlos Silva");
    
    a1.notas[0] = 7.5;
    a1.notas[1] = 8.0;
    a1.notas[2] = 6.5;
    a1.notas[3] = 9.0;

    for(int i = 0; i < 4; i++) {
        soma += a1.notas[i];
    }
    media = soma / 4;

    printf("--- Dados do Aluno ---\n");
    printf("Nome: %s\n", a1.nome);
    printf("Idade: %d anos\n", a1.idade);
    printf("Notas: %.1f, %.1f, %.1f, %.1f\n", a1.notas[0], a1.notas[1], a1.notas[2], a1.notas[3]);
    printf("Media Final: %.2f\n", media);

    return 0;
}


