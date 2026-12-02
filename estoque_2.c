#include <stdio.h>

int main(void) {

    // 1. Identificacao do produto
    int codigo;
    char categoria;

    // 2. Variaveis de controle de estoque
    int estoqueInicial;
    int estoqueAtual;

    int entrada1;
    int entrada2;

    int saida1;
    int saida2;

    int totalEntradas = 0;
    int totalSaidas = 0;
    int movimentacoes = 0;

    // 3. Variaveis financeiras
    double precoCusto;
    double precoVenda;

    double valorEstoqueInicial;
    double valorEstoqueFinal;
    double totalCompras;
    double totalVendas;
    double custoMercadoriasVendidas;
    double lucroBruto;

    float percentualMargem;

    // 4. Cabecalho do sistema
    printf("====================================\n");
    printf("       SISTEMA DE ESTOQUE 2.0\n");
    printf("====================================\n");

    // 5. Cadastro do produto
    printf("\n=== CADASTRO DO PRODUTO ===\n");

    printf("Codigo do produto: ");
    scanf("%d", &codigo);

    printf("Categoria do produto:\n");
    printf("A - Alimentos\n");
    printf("E - Eletronicos\n");
    printf("L - Limpeza\n");
    printf("O - Outros\n");

    printf("Informe a categoria: ");
    scanf(" %c", &categoria);

    printf("Quantidade inicial: ");
    scanf("%d", &estoqueInicial);
 
    printf("Preço de custo unitario: R$ ");
    scanf("%lf", &precoCusto);

    printf("Preço de venda unitario: R$ ");
    scanf("%lf", &precoVenda);

    estoqueAtual = estoqueInicial;

    valorEstoqueInicial = estoqueInicial * precoCusto;

    // 6. Primeira entrada de mercadorias
    printf("\n=== ENTRADA DE MERCADORIAS 1 ===\n");

    printf("Quantidade recebida: ");
    scanf("%d", &entrada1);

    estoqueAtual += entrada1;
    totalEntradas += entrada1;
        movimentacoes++;

    printf("Estoque atualizado: %d unidades\n",
    estoqueAtual);

        // 7. Primeira saida de mercadorias
    printf("\n=== SAIDA DE MERCADORIAS 1 ===\n");

    printf("Quantidade vendida: ");
    scanf("%d", &saida1);

    estoqueAtual -= saida1;
    totalSaidas += saida1;
    movimentacoes++;

    printf("Estoque atualizado: %d unidades\n",
        estoqueAtual);

    // 8. Segunda entrada de mercadorias
    printf("\n=== ENTRADA DE MERCADORIAS 2 ===\n");

    printf("Quantidade recebida: ");
    scanf("%d", &entrada2);

    estoqueAtual += entrada2;
    totalEntradas += entrada2;
    movimentacoes++;

    printf("Estoque atualizado: %d unidades\n",
        estoqueAtual);

    // 9. Segunda saida de mercadorias
    printf("\n=== SAIDA DE MERCADORIAS 2 ===\n");

    printf("Quantidade vendida: ");
    scanf("%d", &saida2);

    estoqueAtual -= saida2;
    totalSaidas += saida2;
    movimentacoes++;

    printf("Estoque atualizado: %d unidades\n",
        estoqueAtual);

    // 10. Processamento financeiro
    totalCompras = totalEntradas * precoCusto;

    totalVendas = totalSaidas * precoVenda;

    custoMercadoriasVendidas = totalSaidas * precoCusto;

    lucroBruto = totalVendas - custoMercadoriasVendidas;

    valorEstoqueFinal = estoqueAtual * precoCusto;

    percentualMargem = (float)
    (lucroBruto / totalVendas * 100.0);

// 11. Relatorio de identificacao
printf("\n==============================\n");
printf("       RELATORIO DE ESTOQUE\n");
printf("==============================\n");

printf("Codigo do produto: %d\n", codigo);
printf("Categoria: %c\n", categoria);

// 12. Relatorio de movimentacoes
printf("\n=== MOVIMENTACOES ===\n");

printf("Estoque inicial: %d unidades\n",
       estoqueInicial);

printf("Entrada 1: %d unidades\n", entrada1);
printf("Saida 1: %d unidades\n", saida1);

printf("Entrada 2: %d unidades\n", entrada2);
printf("Saida 2: %d unidades\n", saida2);

printf("Total de entradas: %d unidades\n",
       totalEntradas);

printf("Total de saidas: %d unidades\n",
       totalSaidas);

printf("Estoque final: %d unidades\n",
       estoqueAtual);

printf("Movimentacoes realizadas: %d\n",
        totalSaidas);

// 13. Relatorio financeiro
printf("\n=== RELATORIO FINANCEIRO ===\n");

printf("Preco de custo: R$ %.2f\n", precoCusto);
printf("Preco de venda: R$ %.2f\n", precoVenda);

printf("Valor do estoque inicial: R$ %.2f\n",
       valorEstoqueInicial);

printf("Total de compras: R$ %.2f\n",
       totalCompras);

printf("Total de vendas: R$ %.2f\n",
       totalVendas);

printf("Custo das mercadorias vendidas: R$ %.2f\n",
       custoMercadoriasVendidas);

printf("Lucro bruto: R$ %.2f\n", lucroBruto);

printf("Margem de lucro: %.2f%%\n",
       percentualMargem);

printf("Valor do estoque final: R$ %.2f\n",
       valorEstoqueFinal);

printf("==============================\n");
printf("         FIM DO RELATORIO\n");
printf("==============================\n");

return 0;

    }