#include <stdio.h>

int main() {
    // Declara a variável float com o preço inicial
    float preco = 100.0;

    // Declara um ponteiro para float e recebe o endereço de preco
    float *ponteiro = &preco;

    // Através do ponteiro, aumenta o preço em 10%
    *ponteiro = *ponteiro + (*ponteiro * 0.10);

    // Imprime o valor original da variável (que foi alterada)
    printf("Novo preco do produto: %.2f\n", preco);

    return 0;
}