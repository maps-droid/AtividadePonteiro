#include <stdio.h>

// Estrutura Produto
struct Produto {
    int id;
    float preco;
};

// Função que percorre o vetor usando aritmética de ponteiros
void imprimir_produtos(struct Produto *ptr, int quantidade) {

    for (int i = 0; i < quantidade; i++) {

        printf("Produto %d\n", i + 1);
        printf("ID: %d\n", (ptr + i)->id);
        printf("Preco: %.2f\n\n", (ptr + i)->preco);
    }
}

int main() {

    // Array estático de 3 produtos
    struct Produto estoque[3] = {
        {1, 50.0},
        {2, 120.5},
        {3, 75.90}
    };


    // Envia o endereço do primeiro elemento e a quantidade
    imprimir_produtos(estoque, 3);

    return 0;
}