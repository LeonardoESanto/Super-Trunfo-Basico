#include <stdio.h>
 
int main() {
    int idade = 30;
    float altura = 1.75;
    double saldoBancario = 3000;
    char inicial = 'A';
    char nome[20] = "Leo";
 
    printf("Idade: %d anos\n", idade);
    printf("Altura: %.2f metros\n", altura);
    printf("Saldo Bancário: %.2f reais\n", saldoBancario);
    printf("Inicial do Nome: %c\n", inicial);
    printf("Nome: %s\n", nome);
 
    return 0;
}