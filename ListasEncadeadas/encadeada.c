#include <stdio.h>
#include <stdlib.h>

int main() {
    printf("Olá, mundo dtger!\n");
    
    // declarar um vetor e preenche-lo
    int vetor[5];

    for (int i = 0; i < 5; i++) {
        vetor[i] = i + 1;
    }

    // imprimir o conteúdo de cada posição

    printf("Vetor:\n");

    for (int i = 0; i < 5; i++) {
        printf("%d ", vetor[i]);  //%d reserva o espaço na string para um dado/variavel int(%f seria float, %p, ponteiro...)
    }


    // declarar e preencher lista encadeada sem cabeça
    typedef struct celula {
        int conteudo;
        struct celula *seg;
    } celula;

    celula *inicio = NULL;
    celula *fim = NULL;

    for (int i = 1; i <= 5; i++) {
        celula *nova = malloc(sizeof(celula));
        nova->conteudo = i;
        nova->seg = NULL;

        if (inicio == NULL) {
            inicio = nova;  
        } else {
            fim->seg = nova; 
        }

        fim = nova;  // fim agora aponta para a última
    }

    // imprimir
    printf("\nLista encadeada:\n");
    celula *p = inicio;
    while (p != NULL) {
        printf("%d ", p->conteudo);
        p = p->seg;
    }

    return 0;
}