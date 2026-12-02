#include <stdio.h>

int main(void) {

    // 1. Declaracao de variaveis
    
    int dia = 0;
    int mes = 0;
    int ano = 0;
    double saldoInicial = 0;
    double saldo = 0;

    double despesa1 = 0;
    double despesa2 = 0;
    double despesa3 = 0;
    double despesa4 = 0;
    double despesa5 = 0;

    double totalDespesas = 0; 
    double mediaDespesas = 0;
    double percentualGastos = 0;

    int quantidadeDespesas = 0;

    // 2. Cabecalho 
    printf("===================================\n");
    printf("      SISTEMA FINANCEIRO 2\n");
    printf("      CONTROLE DE DESPESAS\n");
    printf("===================================\n");

    // Entrada do saldo inicial

    printf("         DATA DIA:      ");
    scanf("%d", &dia);

    printf("         DATA MES:      ");
    scanf("%d", &mes);

    printf("         DATA ANO:      ");
    scanf("%d", &ano);s
    
    printf("dia",dia "mes", mes "ano", ano); 

    printf("Informe o saldo inicial: R$ ");
    scanf("%lf", &saldoInicial);

    saldo = saldoInicial;
    
    // 4. Primeira despesa
    printf("\n=== DESPESA 1 ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &despesa1);

    totalDespesas += despesa1;
    saldo -= despesa1;
    quantidadeDespesas++;

    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 5. Segunda despesa
    printf("\n=== DESPESA 2 ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &despesa2);

    totalDespesas += despesa2;
    saldo -= despesa2;
    quantidadeDespesas++;

    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 6. Terceira despesa 
    printf("\n=== DESPESA 3 ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &despesa3);

    totalDespesas += despesa3;
    saldo -= despesa3;
    quantidadeDespesas++;

    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 7. Quarta despesa 
    printf("\n=== DESPESA 4 ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &despesa4);

    totalDespesas += despesa4;
    saldo -= despesa4;
    quantidadeDespesas++;

    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 8. Quinta despesa 
    printf("\n=== DESPESA 5 ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &despesa5);

    totalDespesas += despesa5;
    saldo -= despesa5;
    quantidadeDespesas++;

    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 9. Processamento dos dados
    mediaDespesas = totalDespesas / quantidadeDespesas;

    percentualGastos = totalDespesas / saldoInicial * 100.0;

    // 10. Relatorio final
    printf("\n=====================================\n");
    printf("        RELATORIO FINANCEIRO\n");
    printf("=====================================\n");

    printf("Saldo inicial: R$ %.2f\n", saldoInicial);

    printf("\n=== DESPESAS REGISTRADAS ===\n");

    printf("Despesa 1: R$ %.2f\n", despesa1);
    printf("Despesa 2: R$ %.2f\n", despesa2);
    printf("Despesa 3: R$ %.2f\n", despesa3);
    printf("Despesa 4: R$ %.2f\n", despesa4);
    printf("Despesa 5: R$ %.2f\n", despesa5);

    printf("\n=== RESUMO FINANCEIRO ===\n");

    printf("Quantidade: %d\n", quantidadeDespesas);
    printf("Total gastos: R$ %.2f\n", totalDespesas);
    printf("Media das despesas: %.2f\n", mediaDespesas);
    printf("Percentual gasto: %2.f%%\n", percentualGastos);
    printf("Saldo final: R$ %.2f\n", saldo);

    printf("===============================\n");

    return 0;
}
