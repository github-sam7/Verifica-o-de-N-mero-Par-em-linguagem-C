#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
bool verificaPar(int numero)
{
 if(numero % 2 == 0){
    return true;
 } else {
    return false;
 }
}
int main(void)
{
int numerodeEntrada = 3;
if (verificaPar(numerodeEntrada))
{
    printf("\nOk, era esperado par.\n\n");
} else {
    printf("\nO numero informado nao e par.\n");
    printf("\nVou encerrar o programa!\n\n");
    exit(1);
}
    return 0;
}
