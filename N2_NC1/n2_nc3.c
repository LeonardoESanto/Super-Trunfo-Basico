#include <stdio.h>

int main(){
/*
Incremento(++)
Pré=Incremento ++a
Pós-Incremento a++
Decremento(--)
Pré-Decremento --a
Pós-Decrementoa--
*/

int numero1 = 1, resultado;

 printf("Antes do Incremento %d\n", numero1);

resultado = numero1++;
 printf("Após o Pós - Incremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);

resultado = ++numero1;
 printf("Após o Pré - Incremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);

 //decremento

resultado = numero1--;
 printf("Após o Pós - Decremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);

resultado = --numero1;
 printf("Após o Pós - Decremento - Numero 1: %d - Resultado: %d\n", numero1, resultado);



}