#include <stdio.h>

int main()
{
    float preco = 100.0;
    float *ptr = &preco;

    *ptr = *ptr * 1.10;

    printf("Preco apos aumento de 10%%: %.2f\n", preco);

    return 0;
}
