#include <stdio.h>

int main(void) {
    // Identificacao e estoque inicial
    int codigoTeclado = 101, codigoMouse = 102, codigoMonitor = 103;
    int estoqueTeclado = 50, estoqueMouse = 80, estoqueMonitor = 20;
    double custoTeclado = 60.00, custoMouse = 25.00, custoMonitor = 500.00;
    double precoTeclado = 100.00, precoMouse = 50.00, precoMonitor = 800.00;
    int entradaTeclado = 20, entradaMouse = 30, entradaMonitor = 10;
    int saidaTeclado = 15, saidaMouse = 25, saidaMonitor = 8;
    int estoqueInicial = estoqueTeclado + estoqueMouse + estoqueMonitor;
    double valorInicial = estoqueTeclado*custoTeclado + estoqueMouse*custoMouse + estoqueMonitor*custoMonitor;
    printf("=== SISTEMA DE ESTOQUE ===\n\n=== ESTOQUE INICIAL ===\n");
    printf("Codigo %d - Teclado: %d unidades\n", codigoTeclado, estoqueTeclado);
    printf("Codigo %d - Mouse: %d unidades\n", codigoMouse, estoqueMouse);
    printf("Codigo %d - Monitor: %d unidades\n", codigoMonitor, estoqueMonitor);
    // Entradas e compras
    estoqueTeclado += entradaTeclado;
    estoqueMouse += entradaMouse;
    estoqueMonitor += entradaMonitor;
    double totalCompras = entradaTeclado*custoTeclado + entradaMouse*custoMouse + entradaMonitor*custoMonitor;
    printf("\n=== ENTRADAS ===\nTeclado: %d\nMouse: %d\nMonitor: %d\n", entradaTeclado, entradaMouse, entradaMonitor);
    // Saidas e vendas
    estoqueTeclado -= saidaTeclado;
    estoqueMouse -= saidaMouse;
    estoqueMonitor -= saidaMonitor;
    double totalVendas = saidaTeclado*precoTeclado + saidaMouse*precoMouse + saidaMonitor*precoMonitor;
    double custoMercadoriasVendidas = saidaTeclado*custoTeclado + saidaMouse*custoMouse + saidaMonitor*custoMonitor;
    double lucroBruto = totalVendas - custoMercadoriasVendidas;
    double margemLucro = lucroBruto / totalVendas * 100.0;
    printf("\n=== SAIDAS ===\nTeclado: %d\nMouse: %d\nMonitor: %d\n", saidaTeclado, saidaMouse, saidaMonitor);
    // Relatorio final
    int estoqueFinal = estoqueTeclado + estoqueMouse + estoqueMonitor;
    int totalEntradas = entradaTeclado + entradaMouse + entradaMonitor;
    int totalSaidas = saidaTeclado + saidaMouse + saidaMonitor;
    double valorEstoqueFinal = estoqueTeclado*custoTeclado + estoqueMouse*custoMouse + estoqueMonitor*custoMonitor;
    printf("\n=== ESTOQUE ATUALIZADO ===\nTeclado: %d\nMouse: %d\nMonitor: %d\n", estoqueTeclado, estoqueMouse, estoqueMonitor);
    printf("Estoque inicial: %d\nEntradas: %d\nSaidas: %d\nEstoque final: %d\n", estoqueInicial, totalEntradas, totalSaidas, estoqueFinal);
    printf("\n=== RELATORIO FINANCEIRO ===\n");
    printf("Valor inicial: R$ %.2f\n", valorInicial);
    printf("Total de compras: R$ %.2f\n", totalCompras);
    printf("Total de vendas: R$ %.2f\n", totalVendas);
    printf("Custo das vendas: R$ %.2f\n", custoMercadoriasVendidas);
    printf("Lucro bruto: R$ %.2f\n", lucroBruto);
    printf("Margem de lucro: %.2f%%\n", margemLucro);
    printf("Valor do estoque final: R$ %.2f\n", valorEstoqueFinal);

    return 0;
}