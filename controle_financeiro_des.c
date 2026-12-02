#include <stdio.h>

int main(void) {

    // 1. Declaração de variáveis
    double saldoInicial = 0;
    double saldo = 0;

    // Receitas
    double salario = 0;
    double freelancer = 0;
    double investimento = 0;
    double vendaDireta = 0;
    double locacao = 0;
    double totalReceitas = 0;

    // Despesas
    double telefone = 0;
    double aluguel = 0;
    double agua = 0;
    double internet = 0;
    double alimentacao = 0;
    double transporte = 0;
    double saude = 0;
    double educacao = 0;
    double lazer = 0;
    double energia = 0;
    double totalDespesas = 0;

    double mediaDespesas = 0;
    double percentualGasto = 0;
    double despesasFixas = 0;

   
    int quantidadeDespesas = 0;        
      

    // 2. Cabeçalho
    printf("===============================\n");
    printf("     SISTEMA FINANCEIRO\n");
    printf("    CONTROLE DE RECEITAS\n");
    printf("    CONTROLE DE DESPESAS\n");
    printf("===============================\n\n");

    // 3. ENTRADA DO SALDO INICIAL
    printf("Informe o saldo inicial: R$  ");
    scanf("%lf", &saldoInicial);
    saldo = saldoInicial;

    // 4. ENTRADA DE RECEITAS
    printf("===== CONTROLE DE RECEITAS =====\n");

    printf("\n=== SALARIO ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &salario);
    totalReceitas += salario;
    saldo += salario;
    printf("Total de receitas: R$ %.2f\n", totalReceitas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== FREELANCER ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &freelancer);
    totalReceitas += freelancer;
    saldo += freelancer;
    printf("Total de receitas: R$ %.2f\n", totalReceitas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== INVESTIMENTO ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &investimento);
    totalReceitas += investimento;
    saldo += investimento;
    printf("Total de receitas: R$ %.2f\n", totalReceitas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== VENDA DIRETA ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &vendaDireta);
    totalReceitas += vendaDireta;
    saldo += vendaDireta;
    printf("Total de receitas: R$ %.2f\n", totalReceitas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== LOCACAO ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &locacao);
    totalReceitas += locacao;
    saldo += locacao;
    printf("Total de receitas: R$ %.2f\n", totalReceitas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    // 5. ENTRADA DE DESPESAS
    printf("\n===== CONTROLE DE DESPESAS =====\n");

    printf("\n=== TELEFONE ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &telefone);
    totalDespesas += telefone;
    saldo -= telefone;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== ALUGUEL ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &aluguel);
    totalDespesas += aluguel;
    saldo -= aluguel;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== AGUA ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &agua);
    totalDespesas += agua;
    saldo -= agua;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== INTERNET ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &internet);
    totalDespesas += internet;
    saldo -= internet;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== ALIMENTACAO ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &alimentacao);
    totalDespesas += alimentacao;
    saldo -= alimentacao;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== TRANSPORTE ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &transporte);
    totalDespesas += transporte;
    saldo -= transporte;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== SAUDE ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &saude);
    totalDespesas += saude;
    saldo -= saude;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== EDUCACAO ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &educacao);
    totalDespesas += educacao;
    saldo -= educacao;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== LAZER ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &lazer);
    totalDespesas += lazer;
    saldo -= lazer;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

    printf("\n=== ENERGIA ===\n");
    printf("Informe o valor: R$ ");
    scanf("%lf", &energia);
    totalDespesas += energia;
    saldo -= energia;
    quantidadeDespesas++;
    printf("Total gasto: R$ %.2f\n", totalDespesas);
    printf("Saldo atual: R$ %.2f\n", saldo);

     // 7. Relatório Final
    printf("\n=========================================\n");
    printf("            RELATORIO FINANCEIRO           \n");
    printf("===========================================\n");

    printf("Saldo inicial:   R$ %.2f\n", saldoInicial);
    printf("Total receitas:  R$ %.2f\n", totalReceitas);
    printf("Total despesas:  R$ %.2f\n", totalDespesas);

    printf("\n=== DESPESAS REGISTRADAS ===\n");
    printf("1. Telefone:     R$ %.2f\n", telefone);
    printf("2. Aluguel:      R$ %.2f\n", aluguel);
    printf("3. Água:         R$ %.2f\n", agua);
    printf("4. Internet:     R$ %.2f\n", internet);
    printf("5. Alimentação:  R$ %.2f\n", alimentacao);
    printf("6. Transporte:   R$ %.2f\n", transporte);
    printf("7. Saúde:        R$ %.2f\n", saude);
    printf("8. Educação:     R$ %.2f\n", educacao);
    printf("9. Lazer:        R$ %.2f\n", lazer);
    printf("10. Energia:     R$ %.2f\n", energia);

    // 6. Processamento dos dados — usando operador ternário
    printf("=========== DESPESAS FIXAS ============\n");

    printf("Despesas");
    scanf("%d", &despesasFixas) 


    printf("\n=======   RESUMO FINANCEIRO   =======\n");
    printf("Quantidade de despesas:   %d\n", quantidadeDespesas);
    printf("Media das despesas:       R$ %.2f\n", mediaDespesas);
    printf("Percentual gasto:         %.2f%%\n", percentualGasto);
    printf("Saldo final:              R$ %.2f\n", saldo);

    printf("=========================================\n");

    return 0;
}
