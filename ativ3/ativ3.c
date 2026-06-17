#include <stdio.h>

// Criação da estrutura Produto
struct Produto {
    int id;
    float preco;
};

// Função que recebe um ponteiro para Produto
void aplicar_desconto(struct Produto *produto, float desconto) {

    // Acessa o campo preco usando o operador ->
    produto->preco = produto->preco - (produto->preco * desconto / 100);
}

int main() {

    // Criando um produto
    struct Produto p1;

    p1.id = 1;
    p1.preco = 100.0;

    // Envia o endereço da struct para a função
    aplicar_desconto(&p1, 10);

    // Exibe os dados alterados
    printf("ID do produto: %d\n", p1.id);
    printf("Preco com desconto: %.2f\n", p1.preco);

    return 0;
}