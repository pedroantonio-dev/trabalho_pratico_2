#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>
#include "view.h"

void exibirTabela(const char *caminho){
    system("chcp 65001 > nul");
    system("color 1F"); // Fundo azul com texto branco brilhante

    printf("\n");
    printf("╔════════════════════════════════════════════════════════╗\n");
    printf("║                    ARQUIVO EXISTENTE                   ║\n");
    printf("╠════════════════════════════════════════════════════════╣\n");
    printf("║  Arquivo: %-44.44s ║\n", caminho);
    printf("╠═══════╦════════════════════════════════════════════════╣\n");
    printf("║ Opção ║ Descrição                                      ║\n");
    printf("╠═══════╬════════════════════════════════════════════════╣\n");
    printf("║  [1]  ║ Create (inserir novo registro)                 ║\n");
    printf("║  [2]  ║ Read   (Exibir os itens)                       ║\n");
    printf("║  [3]  ║ Update (Editar um item existente)              ║\n");
    printf("╚═══════╩════════════════════════════════════════════════╝\n");
    printf("  Escolha uma opção: ");
}