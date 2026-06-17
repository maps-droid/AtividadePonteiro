#include <stdio.h>
#include <stdlib.h>
// Estrutura Produto
struct Produto {
    int id;
    float preco;
};


// Função para imprimir produtos usando ponteiros
void imprimir_produtos(struct Produto *produtos, int quantidade) {

    struct Produto *ptr = produtos;

    for (int i = 0; i < quantidade; i++) {

        printf("\nProduto %d\n", i + 1);
        printf("ID: %d\n", ptr->id);
        printf("Preco: %.2f\n", ptr->preco);

        // avança para o próximo Produto
        ptr++;
    }
}


int main() {

    int quantidade;


    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &quantidade);


    // Aloca memória dinamicamente
    struct Produto *produtos;

    produtos = malloc(quantidade * sizeof(struct Produto));


    // Verifica se conseguiu alocar
    if (produtos == NULL) {

        printf("Erro ao alocar memoria!\n");
        return 1;
    }


    // Preenchendo usando ponteiros
    struct Produto *ptr = produtos;


    for (int i = 0; i < quantidade; i++) {

        printf("\nCadastro do produto %d\n", i + 1);


        printf("Digite o ID: ");
        scanf("%d", &ptr->id);


        printf("Digite o preco: ");
        scanf("%f", &ptr->preco);


        // Vai para o próximo elemento
        ptr++;
    }


    // Mostra os produtos cadastrados
    imprimir_produtos(produtos, quantidade);



    // Libera a memória reservada
    free(produtos);


    printf("\nMemoria liberada com sucesso!\n");


    return 0;
}
