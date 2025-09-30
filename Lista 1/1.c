//1. Troca de Valores com Ponteiros
//Crie uma função que faça a troca de valores de duas variáveis inteiras usando ponteiros. 

#include <stdio.h>

void trocarPonteiro (int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}


int main(){
    int  x, y;
    x = 10;
    y = 20;
    printf("Antes da troca x = %d, y = %d", x, y);
    trocarPonteiro(&x, &y);
    printf("Depois da troca x = %d, y = %d", x, y);

    return 0;
}