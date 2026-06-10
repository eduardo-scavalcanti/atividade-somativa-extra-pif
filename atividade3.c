#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *p, float desconto) 
{
    p->preco = p->preco - (p->preco * desconto / 100);
}

int main() 
{
    Produto p = {1, 100.0};

    aplicar_desconto(&p, 10);

    printf("ID: %d | Preco apos desconto de 10%%: %.2f\n", p.id, p.preco);

    return 0;
}
