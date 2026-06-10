#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void imprimir_produtos(Produto *ptr, int quantidade) 
{
    for (int i = 0; i < quantidade; i++) 
    {
        printf("ID: %d | Preco: %.2f\n", (ptr + i)->id, (ptr + i)->preco);
    }
}

int main() 
{
    int quantidade;
    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &quantidade);

    Produto *produtos = malloc(quantidade * sizeof(Produto));

    for (int i = 0; i < quantidade; i++) 
    {
        printf("ID do produto %d: ", i + 1);
        scanf("%d", &(produtos + i)->id);
        printf("Preco do produto %d: ", i + 1);
        scanf("%f", &(produtos + i)->preco);
    }

    imprimir_produtos(produtos, quantidade);

    free(produtos);

    return 0;
}
