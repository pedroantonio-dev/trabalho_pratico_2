
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "relatorio.h"
#include "read.h"
#include "view.h"

typedef enum {
    FILTRAR_FORNECEDOR,
    FILTRAR_MARCA
} CampoRelatorio;

/* Compara dois produtos pelo modelo. */
static int compararModelo(const void *a, const void *b) {
    const produtos *p1 = (const produtos *) a;
    const produtos *p2 = (const produtos *) b;

    return strcmp(p1->Modelo, p2->Modelo);
}

/* Executa a lógica comum dos dois relatórios. */
static int relatorio(FILE *arquivo, CampoRelatorio campo) {
    produtos *listaProduto;
    produtos *relatorioProduto;
    size_t quantidade;
    size_t achados = 0;
    size_t i;

    char texto[100];
    const char *valor;
    const char *nomeCampo;

    if (campo == FILTRAR_FORNECEDOR) {
        nomeCampo = "fornecedor";
    } else {
        nomeCampo = "marca";
    }

    listaProduto = busca(arquivo, &quantidade);

    if (listaProduto == NULL) {
        return 0;
    }

    printf("\nDigite o %s que deseja consultar: ", nomeCampo);

    if (scanf(" %99[^\n]", texto) != 1) {
        free(listaProduto);
        return 0;
    }

    relatorioProduto = malloc(quantidade * sizeof(produtos));

    if (relatorioProduto == NULL) {
        printf("\nErro ao alocar memoria.\n");
        free(listaProduto);
        return 0;
    }

    /* Filtra os produtos de acordo com o campo escolhido. */
    for (i = 0; i < quantidade; i++) {
        if (campo == FILTRAR_FORNECEDOR) {
            valor = listaProduto[i].Fornecedor;
        } else {
            valor = listaProduto[i].Marca;
        }

        if (strcmp(valor, texto) == 0) {
            relatorioProduto[achados] = listaProduto[i];
            achados++;
        }
    }

    if (achados == 0) {
        printf("\nNenhum produto encontrado para esse %s.\n", nomeCampo);
    } else {
        /* Ordena os produtos pelo modelo. */
        qsort(
            relatorioProduto,
            achados,
            sizeof(produtos),
            compararModelo
        );

        printf("\nRelatorio por %s: %s\n\n", nomeCampo, texto);

        cabecalhoTabela();

        for (i = 0; i < achados; i++) {
            listarIten(relatorioProduto[i].Codigo, 10);
            listarIten(relatorioProduto[i].Modelo, 18);
            listarIten(relatorioProduto[i].Descricao, 25);
            listarIten(relatorioProduto[i].Marca, 14);
            listarIten(relatorioProduto[i].Fornecedor, 20);
            listarIten(relatorioProduto[i].Data_Validade, 12);

            printf("|\n");
        }

        printf("\nTotal de produtos encontrados: %lu\n",
               (unsigned long) achados);
    }
	system("pause");
    free(relatorioProduto);
    free(listaProduto);

    return 1;
}

/* Relatório de produtos por fornecedor. */
int relatorioF(FILE *arquivo) {
    return relatorio(arquivo, FILTRAR_FORNECEDOR);
}

/* Relatório de produtos por marca. */
int relatorioM(FILE *arquivo) {
    return relatorio(arquivo, FILTRAR_MARCA);
}

