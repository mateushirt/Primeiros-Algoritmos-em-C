#include <stdio.h>
#include <stdlib.h>

// ATIVIDADE 02: Crie um algoritmo, em C, que leia o nome do estudante e sua idade.
// Ao final, informe na tela, conforme o exemplo abaixo:
// Nome: Marcos Schmitt
// Idade: 39 anos

// Um caractere soh: char nome; %c | Mais de um caractere: char nome[#]; %s

int main(int argc, char *argv[])
{
    char nome[30] = "";
    int idade = 0;
    
    // "scanf("%s", &nome)" nao funciona aqui, pois o scaf serve para leituras simples (sem espaco)
    printf("Escreva seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    
    printf("Escreva sua idade: ");
    scanf("%d", &idade);
    
    // O %s quebra uma linha automaticamente
    printf("\nAluno: %sIdade: %d anos", nome, idade);

	return 0;
}