#include <stdio.h>
#include <stdlib.h>
#include "read.h"

 /**
 * Função responsável por criar um novo item produto
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int listar(FILE *arquivo,const char *caminho){
	
	//POSICIONA O CURSO NO FINAL DO ARQUIVO
    if (fseek(arquivo, 0, SEEK_END) != 0)
        return 0;
    
    //ARMAZENA O TAMANHO DO ARQUIVO
    long tamanhoArquivo = ftell(arquivo);
    
    if (tamanhoArquivo < 0 || tamanhoArquivo % sizeof(produtos) != 0)
        return 0;
    
    //ARMAZENA A QUANTIDADE
    size_t quantidade = tamanhoArquivo / sizeof(produtos);
    
    // Arquivo vazio
    if (quantidade == 0){
    	system("cls");
    	printf("O ARQUIVO ESTÁ VAZIO!\n\n");
    	system("pause");
        return 1;
	}
    
    //CRIA UM ARRAY DO EXATO TAMANHO DA QUANTIDADE
    produtos *listaProduto = malloc(quantidade * sizeof(produtos));
    
	if (listaProduto == NULL)
	    return 0;
    
    //RETORNA O CURSO PARA O INICIO
    rewind(arquivo);
    
    //COLOCA OS DADOS NO ARRAY DE PRODUTOS
    size_t lidos = fread(listaProduto, sizeof(*listaProduto), quantidade, arquivo);
	
	if (lidos != quantidade) {
        free(listaProduto);
        return 0;
    }
	
	//IMPREME A TABELA
	size_t i;
	system("cls");
	for(i=0;i<quantidade;i++){
		listarIten(listaProduto[i].Codigo);
		listarIten(listaProduto[i].Modelo);
		listarIten(listaProduto[i].Descricao);
		listarIten(listaProduto[i].Marca);
		listarIten(listaProduto[i].Fornecedor);
		listarIten(listaProduto[i].Data_Validade);
		printf("\n");
	}
    system("pause");
    //FECHA O ARQUIVO
    fclose(arquivo);
    
    free(listaProduto);
    
    //RETORNA SUCESSO
    return 1;
}

