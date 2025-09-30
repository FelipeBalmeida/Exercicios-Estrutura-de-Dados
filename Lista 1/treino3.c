#include <stdio.h>

int main(){
    float notas[5];
    float contador = 0;

    for(int i = 0; i < 5; i++){
        printf("Digite a nota do aluno %d\n", i+1 );
        scanf("%f", &notas[i]);
        contador += notas[i];
    }
    contador = contador / 5;
    
    printf("Media das notas %.1f\n", contador);

    return 0;
}