#include <stdio.h>
#include <string.h>
#include "arquivo.h"

int definir_modo_arquivo(const char *caminho, char modo[],int *opcao) {
	//DECLARA O PONTEIRO QUE APONTA PARA O ARQUIVO
	FILE *arquivo;
	
	//VERIFICA SE O ARQUIVO EXISTE
	arquivo = fopen(caminho, "rb");
	
	//SE ARQUIVO NÃO EXISTIR, DEFINE PARA CRIAR 
	if(arquivo == NULL){
		strcpy(modo, "wb");
		return 1;
	}else{
		//FECHA O TESTE
		fclose(arquivo);
        
        //ATRIBUIÇÃO DA OPÇÃO SELECIONADA NA VARIAVEL MODO
        switch(*opcao){
        	case 1:
        		strcpy(modo, "a+b");
        		return 1;
        	case 2:
        		strcpy(modo, "rb");
        		return 1;
        	case 3:
        		strcpy(modo, "r+b");
        		return 1;
        	case 4:
        		strcpy(modo, "rb");
        		return 1;
        	default:
        		return 0;	
		}
	}
}

