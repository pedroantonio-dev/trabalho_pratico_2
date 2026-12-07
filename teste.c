#include <stdio.h>
#include <string.h>
#include "arquivo.h"
#include "view.h"


void main(){
	//DECLARA O PONTEIRO QUE APONTA PARA O ARQUIVO
	FILE *arquivo;
	
	//DEFINIÇÃO DO CAMINHO DO ARQUIVO
	const char *caminho = "dados/alunos.bin";
	
	//DECLARA AS VARIAS DE CONFIGURAÇÃO DE ARQUIVO
	char modo[4];
	int opcao,sair;

	while(sair){

		//EXIBIÇÃO DO PRIMEIRO MENU
		exibirTabela(caminho);
		scanf("%d", &opcao);

		//CHAMA A FUNÇÃO EXTERNA PARA A CONFIGURAR O MODO
		if (!definir_modo_arquivo(caminho, modo, opcao)) {
			printf("Opcao invalida!\n");
			return 0;
    	}

		//ABERTURA DEFINITIVA DO ARQUIVO  
		arquivo = fopen(caminho, modo);

		switch(opcao){
			switch(opcao){
			case 0:
				sair = 1;
				break;
        	case 1:
        		
        		break;
        	case 2:
        		
        		break;
        	case 3:
        		
        		break;
        	default:
        		break;	
		}
		}
	}
}
