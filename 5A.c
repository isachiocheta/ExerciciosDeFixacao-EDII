/*5) Contagem de Caracteres Específicos: Crie um programa que conte quantas vezes
um caractere específico aparece em um arquivo de texto. Permita que o usuário
especifique o caractere a ser contado.*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *arquivo;
    char nome[100];
    char caractere;
    int contador = 0;

    printf("Digite o nome do arquivo: ");
    scanf("%s", nome);

    printf("Digite o caractere a ser contado: ");
    scanf(" %c", &caractere);

    FILE *arquivo = fopen(nome, "r");
    if (arquivo == NULL) {
        printf("Erro na abertura do arquivo");
        exit(1);
    }

    char c;
    while ((c = fgetc(arquivo)) != EOF) {
        if (c == caractere) {
            contador++;
        }
    }

    fclose(arquivo);
    printf("O caractere '%c' aparece %d vezes no arquivo.\n", caractere, contador);
    return 0;
}