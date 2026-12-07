#include <stdio.h>
#include "create.h"
 
 /**
 * Função auxiliar que exibe o rótulo e já lê a entrada
 * @param const char *rotulo
 * @param char *destino
 * @param int tamanhoMax
*/
void lerCampo(const char *rotulo, char *destino, int tamanhoMax) {
    itemCreate(rotulo);
    
    //LIMPA O BUFFER ANTES DE LER, AFIM DE EVITAR PULAR A ENTRADA
    fflush(stdin); 
    
    //LÊ A LINHA INTEIRA RESPEITANDO O TAMANHO MÁXIMO DO CAMPO
    if (fgets(destino, tamanhoMax, stdin) != NULL) {
    	//REMOVE O '\n' QUE A FUNÇÃO fgets() GUARDA NO FINAL DA STRING
        destino[strcspn(destino, "\n")] = '\0';
    }
}

 /**
 * Função responsável por criar um novo item produto
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int create(FILE *arquivo,const char *caminho){
	//DECLARA A VARIAVEL DO NOVO PRODUTO
	produtos newProduto;
	
	char nome[100];
	
	//EXIBE O HEADE
	exibirCreate(caminho);
	
	//ENTRADA DE CADA VARIAVEL DE PRODUTOS, TENDO (RÓTULO, DESTINO, TAMANHO)
    lerCampo("Código",           newProduto.Codigo,        sizeof(newProduto.Codigo));
    lerCampo("Modelo",           newProduto.Modelo,        sizeof(newProduto.Modelo));
    lerCampo("Descrição",        newProduto.Descricao,     sizeof(newProduto.Descricao));
    lerCampo("Marca",            newProduto.Marca,         sizeof(newProduto.Marca));
    lerCampo("Fornecedor",       newProduto.Fornecedor,    sizeof(newProduto.Fornecedor));
    lerCampo("Data de Validade", newProduto.Data_Validade, sizeof(newProduto.Data_Validade));
    
    //ESCREITA DOS VALORES RECEBIDOS
    fwrite(&newProduto, sizeof(produtos), 1, arquivo);
    fflush(arquivo);
    fclose(arquivo);
    return 1;
}

