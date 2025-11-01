#include <stdio.h>
#include <cs50.h>

int main(void)
{
int portas[] = {26,88,5,10,2,67};
int quantidade = sizeof(portas) / sizeof(portas[0]);
int contador = 0;

    for (int i = 0; i < quantidade; i++)
    {
        if (portas[i] > 10)
        {
        contador++;
        }
    }

printf("Existem %i números maiores que 10.\n", contador);

return 0;
}
