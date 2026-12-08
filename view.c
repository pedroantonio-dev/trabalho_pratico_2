#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "view.h"

void exibirMenu1(const char *caminho) {
	//APAGA O FUNDO E DEFINE OS CARACTERES DO PORTUGUÊS
	system("cls");
	setlocale(LC_ALL, "Portuguese");
    // DEFINE O FUNDO AZUL E LETRA BRANCA
    system("chcp 65001 > nul");
    system("color 1F"); 
	//IMPRIME O MENU
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                    ARQUIVO EXISTENTE                   ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦  Arquivo: %-44.44s ¦\n", caminho);
    printf("¦--------------------------------------------------------¦\n");
    printf("¦ Opção ¦ Descrição                                      ¦\n");
    printf("¦-------+------------------------------------------------¦\n");
    printf("¦  [1]  ¦ Create (inserir novo registro)                 ¦\n");
    printf("¦  [2]  ¦ Read   (Exibir os itens)                       ¦\n");
    printf("¦  [3]  ¦ Update (Editar um item existente)              ¦\n"); 
    printf("¦  [4]  ¦ Relatorio                                      ¦\n"); 
    printf("¦  [0]  ¦ Sair                                           ¦\n");    
    printf("+--------------------------------------------------------+\n");
    printf("  Escolha uma opção: ");
}

void exibirCreate(const char *caminho) {
    // Limpa a tela e configura suporte a UTF-8 (acentos e bordas)
    system("cls");
    system("chcp 65001 > nul");
    system("color 1F"); // Fundo azul e texto branco brilhante

    // Imprime o cabeçalho estilizado
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                         CREATE                         ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦  Criação de um novo item em: %-25.25s ¦\n", caminho);
    printf("+--------------------------------------------------------+\n\n");
}


void itemCreate(const char *rotulo){
	//IMPRIME O MENU
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                       %-20.20s\n",rotulo);
    printf("+--------------------------------------------------------+\n");
}

void read(){
	//APAGA O FUNDO E DEFINE OS CARACTERES DO PORTUGUÊS
	system("cls");
	setlocale(LC_ALL, "Portuguese");
	// DEFINE O FUNDO AZUL E LETRA BRANCA
    system("chcp 65001 > nul");
    system("color 1F");
	//IMPRIME O MENU
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                       READ                             ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦ Opção ¦ Descrição                                      ¦\n");
    printf("¦-------+------------------------------------------------¦\n");
    printf("¦  [1]  ¦ Listar todos os itens                          ¦\n");
    printf("¦  [2]  ¦ Pesquisar um item                              ¦\n");
    printf("¦  [0]  ¦ Sair                                           ¦\n");    
    printf("+--------------------------------------------------------+\n");
    printf("  Escolha uma opção: ");
}

void readBusca(const char *caminho) {
    system("cls");
    system("chcp 65001 > nul");
    system("color 1F"); 
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                         READ                           ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦  Buscar um item em: %-25.25s ¦\n", caminho);
    printf("+--------------------------------------------------------+\n\n");
    printf(" Digite o código a ser procurado: ");
}

void cabecalhoTabela(void) {
    printf("\n");
    printf("+------------+--------------------+---------------------------+----------------+----------------------+--------------+\n");
    printf("| %-10s | %-18s | %-25s | %-14s | %-20s | %-12s |\n",
           "Codigo",
           "Modelo",
           "Descricao",
           "Marca",
           "Fornecedor",
           "Validade");
    printf("+------------+--------------------+---------------------------+----------------+----------------------+--------------+\n");
}

void listarIten(const char conteudo[], int largura) {
    printf("| %-*.*s ", largura, largura, conteudo);
}

void updateBusca(const char *caminho) {
    system("cls");
    system("chcp 65001 > nul");
    system("color 1F"); 
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                         UPDATE                         ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦  Buscar item a ser editado                             ¦\n");
    printf("+--------------------------------------------------------+\n\n");
    printf(" Digite o código a ser procurado: ");
}

void relatorios(){
	//APAGA O FUNDO E DEFINE OS CARACTERES DO PORTUGUÊS
	system("cls");
	setlocale(LC_ALL, "Portuguese");
	// DEFINE O FUNDO AZUL E LETRA BRANCA
    system("chcp 65001 > nul");
    system("color 1F");
	//IMPRIME O MENU
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                        RELATORIO                       ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦ Opção ¦ Descrição                                      ¦\n");
    printf("¦-------+------------------------------------------------¦\n");
    printf("¦  [1]  ¦ Listar produtos de um fornecedor específico    ¦\n");
    printf("¦  [2]  ¦ Listar produtos de uma marca específica        ¦\n");
    printf("¦  [0]  ¦ Sair                                           ¦\n");    
    printf("+--------------------------------------------------------+\n");
    printf("  Escolha uma opção: ");
}

void relatorioBusca(const char *nome) {
    system("cls");
    system("chcp 65001 > nul");
    system("color 1F"); 
    printf("\n");
    printf("+--------------------------------------------------------+\n");
    printf("¦                        RELATORIO                       ¦\n");
    printf("¦--------------------------------------------------------¦\n");
    printf("¦  Buscar %s para o relatorio \n",nome);
    printf("+--------------------------------------------------------+\n\n");
    printf(" Digite o código a ser procurado: ");
}
