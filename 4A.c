/*4) Leitura e Impressão de Linhas Específicas: Escreva um programa que leia um
arquivo de texto linha por linha e imprima apenas as linhas que começam com uma
determinada letra ou palavra especificada pelo usuário.*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    FILE *arquivo;
    char nome[200];
    char linha[1000];
    char filtro[250];

    printf("Digite o nome do arquivo: ");
    scanf("%s", nome);

    printf("Digite a letra ou palavra para filtrar as linhas: ");
    scanf("%s", filtro);

    FILE *arquivo = fopen(nome, "r");
    if (arquivo == NULL) {
        printf("Erro na abertura do arquivo");
        exit(1);
    }

    while (fgets(linha, sizeof(linha), arquivo)) {
        if (strncmp(linha, filtro, strlen(filtro)) == 0) {
            printf("%s", linha);
        }
    }

    fclose(arquivo);
    return 0;
}