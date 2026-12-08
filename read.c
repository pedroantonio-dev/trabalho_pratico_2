#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "read.h"

/**
 * Função responsável por buscar os dados do arquivo
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
produtos *busca(FILE *arquivo, size_t *quantidade){
	if (arquivo == NULL)
        return NULL;
    
	//POSICIONA O CURSO NO FINAL DO ARQUIVO
    if (fseek(arquivo, 0, SEEK_END) != 0)
        return NULL;
    
    //ARMAZENA O TAMANHO DO ARQUIVO
    long tamanhoArquivo= ftell(arquivo);
    
    if (tamanhoArquivo < 0 || tamanhoArquivo % sizeof(produtos) != 0)
        return NULL;
    
    //ARMAZENA A QUANTIDADE
    *quantidade = tamanhoArquivo / sizeof(produtos);
    
    // Arquivo vazio
    if (*quantidade == 0){
    	system("cls");
    	printf("O ARQUIVO ESTÁ VAZIO!\n\n");
    	system("pause");
        return NULL;
	}
    
    //CRIA UM ARRAY DO EXATO TAMANHO DA QUANTIDADE
    produtos *listaProduto = malloc((*quantidade) * sizeof(produtos));
    
	if (listaProduto == NULL)
	    return NULL;
    
    //RETORNA O CURSO PARA O INICIO
    rewind(arquivo);
    
    //COLOCA OS DADOS NO ARRAY DE PRODUTOS
    size_t lidos = fread(listaProduto, sizeof(*listaProduto), *quantidade, arquivo);
	
	if (lidos != *quantidade) {
        free(listaProduto);
        return NULL;
    }
    return listaProduto;
}

 /**
 * Função responsável por listar os produtos presentes no arquivo
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int listar(FILE *arquivo,const char *caminho){
	
	size_t quantidade = 0;
	
	//BUSCA NO ARQUIVO O CONTEÚDO E RETORNA O CONTEUDO
	produtos *listaProduto = busca(arquivo,&quantidade);
	
	if (listaProduto == NULL) {
    	return 0;
	}
	
	//IMPREME A TABELA
	size_t i;
	system("cls");
	cabecalhoTabela();
	for(i=0;i<quantidade;i++){
		listarIten(listaProduto[i].Codigo,10);
		listarIten(listaProduto[i].Modelo,18);
		listarIten(listaProduto[i].Descricao,25);
		listarIten(listaProduto[i].Marca,14);
		listarIten(listaProduto[i].Fornecedor,20);
		listarIten(listaProduto[i].Data_Validade,12);
		printf("\n");
	}
    system("pause");
    
    free(listaProduto);
    
    //RETORNA SUCESSO
    return 1;
}

 /**
 * Função responsável por busca um produto em especifico no arquivo
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int pesquisa(FILE *arquivo,const char *caminho){
	char texto[20];
	size_t i;
	size_t quantidade = 0;
	int achado = 0;
	
	//BUSCA NO ARQUIVO O CONTEÚDO E RETORNA O CONTEUDO
	produtos *listaProduto = busca(arquivo,&quantidade);
	
	if (listaProduto == NULL) {
	    return 0;
	}
	
	//IMPRIME O CABEÇALHO
	readBusca(caminho);
	scanf(" %19[^\n]", texto);
	
	//BUSCA SE TEM UM CODIGO IDENTICO AO DIGITADO NO ARQUIVO, SE SIM IMPRIME
	cabecalhoTabela();
	for(i=0;i<quantidade;i++){
		if(strcmp(listaProduto[i].Codigo, texto) == 0){
			//IMPREME A TABELA
			system("cls");
			listarIten(listaProduto[i].Codigo,10);
			listarIten(listaProduto[i].Modelo,18);
			listarIten(listaProduto[i].Descricao,25);
			listarIten(listaProduto[i].Marca,14);
			listarIten(listaProduto[i].Fornecedor,20);
			listarIten(listaProduto[i].Data_Validade,12);
			printf("\n");
		    system("pause");
		    achado = 1;
		}
	}
	
	if(!achado){
		printf("ITEM NÃO ACHADO!\n\n");
		system("pause");
	}
    
    //LIBERA O ARRAY
    free(listaProduto);
    
    //RETORNA SUCESSO
    return 1;
}

