/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int i, qtdProdutos, qtdClientes;
    float produtos[200];
    int compras[50];  
    float Vendastotais = 0;

    srand(time(NULL)); 
    
    qtdProdutos = rand() % 200 + 1;

    qtdClientes = rand() % 50 + 1;

    for(i = 0; i < qtdProdutos; i++) {
        produtos[i] = 5 + ((float)rand() / RAND_MAX) * (100 - 5);
    }

    for(i = 0; i < qtdClientes; i++) {
        compras[i] = rand() % qtdProdutos; 
        Vendastotais += produtos[compras[i]];
    }

    
    printf("========== VENDAS DO DIA =========\n");
    printf("Quantidade de produtos: %d\n", qtdProdutos);
    printf("Quantidade de clientes: %d\n\n", qtdClientes);
    printf("----------------------------------\n");
    printf("Cliente     Produto     Valor (R$)\n");
    printf("----------------------------------\n");
    
    for(i = 0; i < qtdClientes; i++) {
        printf("  %d\t     %d\t          %.2f\n", i + 1, compras[i] + 1, produtos[compras[i]]);
    }

    printf("----------------------------------\n");
    printf("TOTAL DE VENDAS:     R$ %.2f\n", Vendastotais);

    return 0;
}