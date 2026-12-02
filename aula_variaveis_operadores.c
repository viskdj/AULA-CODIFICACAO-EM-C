// importando a biblioteca padrao de entrada e saida
#include <stdio.h>

int main(void) {

    // 1. Declaracao de variaveis
    int numero1 = 15;
    int numero2 = 4;
    float nota = 8.5f;
    double salario = 2500.75;
    char conceito = 'A';

    // 2. Exibindo os valores
    printf("=== VARIAVEIS ===\n");
    printf("Numero 1: %d\n", numero1);
    printf("Numero 2: %d\n", numero2);
    printf("Nota: %.1f\n", nota);
    printf("Salario: %.2f\n", salario);
    printf("Conceito: %c\n", conceito);

    // 3. Operadores aritmeticos
    printf("\n=== OPERADORES ARITMETICOS ===\n");
    printf("Soma: %d\n", numero1 + numero2);
    printf("Subtracao: %d\n", numero1 - numero2);
    printf("Multiplicacao: %d\n", numero1 * numero2);
    printf("Divisao: %.2f\n", (float)numero1 / numero2);
    printf("Resto: %d\n", numero1 % numero2);

    // 4. Operadores de atribuicao
    printf("\n=== OPERADORES DE ATRIBUICAO ===\n");

    int resultado = 10;

    resultado += 5;
    printf("Resultado += 5: %d\n", resultado);

    resultado += 2;
    printf("Depois de -= 3: %d\n", resultado);

    resultado *= 2;
    printf("dEPOIS DE *= 2: %d\n", resultado);

    //5. Incremento e decremento
    printf("\n+++ INCREMENTO E DECREMENTO ===\n");

    int contador = 5;

    contador++;
    printf("Depois de ++: %d\n", contador);
    
    contador--;
    printf("Depois de --: %d\n", contador);


    return 0;
}
