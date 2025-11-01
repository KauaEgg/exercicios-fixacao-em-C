#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int valor1 = get_int("Digite o valor 1: ");
    int valor2 = get_int("Digite o valor 2: ");
    int valor3 = (valor1 + valor2) / 2;
    printf("A média desse dois números é: %i\n", valor3);
}
