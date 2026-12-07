#include <stdio.h>
#include "read.h"

 /**
 * Função responsável por criar um novo item produto
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int listar(FILE *arquivo,const char *caminho){
	//DECLARA A VARIAVEL DO NOVO PRODUTO
	produtos listaProduto;
	
	//EXIBE O HEADE
	exibirRead(caminho);
	
	
	
	//ENTRADA DE CADA VARIAVEL DE PRODUTOS, TENDO (RÓTULO, DESTINO, TAMANHO)
    lerCampo("Código",           newProduto.Codigo,        sizeof(newProduto.Codigo));
    lerCampo("Modelo",           newProduto.Modelo,        sizeof(newProduto.Modelo));
    lerCampo("Descrição",        newProduto.Descricao,     sizeof(newProduto.Descricao));
    lerCampo("Marca",            newProduto.Marca,         sizeof(newProduto.Marca));
    lerCampo("Fornecedor",       newProduto.Fornecedor,    sizeof(newProduto.Fornecedor));
    lerCampo("Data de Validade", newProduto.Data_Validade, sizeof(newProduto.Data_Validade));
    
    fclose(arquivo);
    
    return 1;
}

