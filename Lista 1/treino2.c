#include <stdio.h>

struct Produto{
    int codigo;
    char nome[50];
    float preco;
};


int main(){
    struct Produto p1;

    printf("Digite o código do produto:\n");
    scanf("%d", &p1.codigo);

    printf("Digite o nome do produto::\n");
    scanf(" %[^\n]", p1.nome);

    printf("Digite o preço do produto:\n");
    scanf("%f", &p1.preco);

    printf("Código: %d\n", p1.codigo);
    printf("Nome: %s\n", p1.nome);
    printf("Preço: %.2f\n", p1.preco);

    return 0;
}