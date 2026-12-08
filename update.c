#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "read.h"
#include "create.h"
#include "data.h"

int update(FILE *arquivo, const char *codigo){
	char texto[20];
	size_t i,item = 0;
	size_t quantidade = 0;
	int achado = 0;
	
	//BUSCA NO ARQUIVO O CONTEÚDO E RETORNA O CONTEUDO
	produtos *listaProduto = busca(arquivo,&quantidade);
	
	if (listaProduto == NULL) {
	    return 0;
	}
	
	//IMPRIME O CABEÇALHO
	updateBusca();
	scanf(" %19[^\n]", texto);
	
	//BUSCA SE TEM UM CODIGO IDENTICO AO DIGITADO NO ARQUIVO
	for(i=0;i<quantidade;i++){
		if(strcmp(listaProduto[i].Codigo, texto) == 0){
			//IMPREME A TABELA
			item = i;
		    achado = 1;
		    break;
		}
	}
	if(!achado){
		printf("ITEM NÃO ACHADO!\n\n");
		free(listaProduto);
		system("pause");
		return 0;
	}
	//DECLARA A VARIAVEL DA EDIÇÃO DO PRODUTO
	produtos editProduto = listaProduto[item];
	
	printf("\nProduto encontrado!\n");
	cabecalhoTabela();
	listarIten(listaProduto[item].Codigo,10);
	listarIten(listaProduto[item].Modelo,18);
	listarIten(listaProduto[item].Descricao,25);
	listarIten(listaProduto[item].Marca,14);
	listarIten(listaProduto[item].Fornecedor,20);
	listarIten(listaProduto[item].Data_Validade,12);
		printf("\n");
    printf("Codigo atual: %s\n", editProduto.Codigo);
	
	int sair = 1;
	
	while(sair){
		lerCampo("Codigo", editProduto.Codigo,				sizeof(editProduto.Codigo));
    	if (strcmp(editProduto.Codigo, listaProduto[item].Codigo) == 0) {
		    sair = 0;
		}
		else if (verificarCodigo(arquivo, editProduto.Codigo)) {
		    printf("ERRO: Este codigo ja esta cadastrado!\n");
		    system("pause");
		}
		else {
		    sair = 0;
		}
	}
    lerCampo("Modelo",           editProduto.Modelo,        sizeof(editProduto.Modelo));
    lerCampo("Descrição",        editProduto.Descricao,     sizeof(editProduto.Descricao));
    lerCampo("Marca",            editProduto.Marca,         sizeof(editProduto.Marca));
    lerCampo("Fornecedor",       editProduto.Fornecedor,    sizeof(editProduto.Fornecedor));
    if (!lerData(editProduto.Data_Validade,					sizeof(editProduto.Data_Validade))) {
        return 0;
    }
    
    // POSICIONA O CURSOR NO REGISTRO ORIGINAL
    if (fseek(arquivo, (long)(item * sizeof(produtos)), SEEK_SET) != 0) {
        return 0;
    }

	
	//SOBRESCREVE O REGISTRO
	if (fwrite(&editProduto, sizeof(produtos), 1, arquivo) != 1) {
        return 0;
    }
	
	fflush(arquivo);
	
	printf("\nPRODUTO ATUALIZADO COM SUCESSO!\n");
    system("pause");
    
    //RETORNA SUCESSO
    return 1;
}
