#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "view.h"
#include "arquivo.h"
#include "create.h"
#include "read.h"
#include "update.h"
#include "relatorio.h"
#include "data.h"
#include "produto.h"
/*
	Name: Trabalho Final
	Copyright: MIT
	Author: Pedro Antônio Pinheiro Souto
	Date: 07/12/26 09:52
	Description: Ultimo trabalho para a disciplina de algoritmo
	e programação no segundo périodo de ciência da computação no ifnmg
*/
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	//DECLARA O PONTEIRO QUE APONTA PARA O ARQUIVO
	FILE *arquivo;
	
	//DEFINIÇÃO DO CAMINHO DO ARQUIVO
	const char *caminho = "dados/produtos.bin";
	
	//DECLARA AS VARIAS DE CONFIGURAÇÃO DE ARQUIVO
	char modo[4];
	int opcao,sair=1;

	while(sair){

		//EXIBIÇÃO DO PRIMEIRO MENU
		exibirMenu1(caminho);
		scanf("%d", &opcao);
		if (opcao == 0) {
		    sair = 0;
		    continue;
		}

		//CHAMA A FUNÇÃO EXTERNA PARA A CONFIGURAR O MODO
		if (!definir_modo_arquivo(caminho, modo, &opcao)) {
			printf("Opcao invalida!\n");
			continue;
    	}

		//ABERTURA DEFINITIVA DO ARQUIVO  
		arquivo = fopen(caminho, modo);
		if (arquivo == NULL) {
		    printf("Erro ao abrir o arquivo!\n");
		    continue;
		}

		switch(opcao){
        	case 1:
        		if(!create(arquivo,caminho)){
        			printf("\nERRO");
				};
        		break;
        	case 2:
        		while(sair){
					read();
					scanf("%d", &opcao);
					switch(opcao){
						case 0:
							sair = 0;
							break;
						case 1:
							listar(arquivo,caminho);
							break;
						case 2:
							pesquisa(arquivo,caminho);
							break;
						default:
							printf("\nOPCAO INVALIDA!\n\n");
							system("pause");
        					break;	
					}
				}
				sair = 1;
        		break;
        	case 3:
        		update(arquivo,caminho);
        		break;
			case 4:
				while(sair){
					relatorios();
					scanf("%d", &opcao);
					switch(opcao){
						case 0:
							sair = 0;
							break;
						case 1:
							relatorioF(arquivo);
							break;
						case 2:
							relatorioM(arquivo);
							break;
						default:
							printf("\nOPCAO INVALIDA!\n\n");
							system("pause");
        					break;	
					}
				}
				sair = 1;
				break;
        	default:
        		break;	
		}
	}
	return 0;
}
