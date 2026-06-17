#include <stdio.h>

// Função que aplica desconto usando ponteiro
void aplicar_desconto(float *preco, float desconto) {

    // Altera diretamente o valor que está no endereço recebido
    *preco = *preco - (*preco * desconto / 100);
}

int main() {

    // Preço inicial do produto
    float preco = 100.0;

    // Chama a função passando o endereço da variável
    aplicar_desconto(&preco, 10);

    // Mostra o valor alterado
    printf("Preco com desconto: %.2f\n", preco);

    return 0;
}