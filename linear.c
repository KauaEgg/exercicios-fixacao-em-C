#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int n = get_int("Digite um número: ");
    int numeros[] = {4,6,8,2,7,5,0};
    for (int i = 0; i < 7; i++)
    {
        if (numeros[i] == n)
        {
            printf("encontremu\n");
            return 0;
        }
    }
    printf("Nao encontrei\n");
    return 1;
}
