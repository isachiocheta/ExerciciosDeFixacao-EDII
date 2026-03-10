/*3) Edição de Arquivo: Desenvolva um programa que permita ao usuário editar um
arquivo de texto. Ele deve solicitar ao usuário que insira o texto que deseja adicionar
ao arquivo existente e, em seguida, deve adicionar esse texto ao final do arquivo.*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arquivo;
    char nome[100];
    char texto[1000];

    printf("Digite o nome do arquivo: ");
    scanf("%s", nome);

    printf("Digite o texto a ser adicionado: ");
    getchar(); // Limpa o buffer de entrada
    fgets(texto, sizeof(texto), stdin);

    FILE *arquivo = fopen(nome, "a");
    if (arquivo == NULL) {
        printf("Erro na abertura do arquivo");
        exit(1);
    }

    fprintf(arquivo, "%s", texto);
    fclose(arquivo);

    printf("Texto adicionado ao arquivo com sucesso\n");
    return 0;
}