#include <stdio.h>
#include <string.h>
#include "create.h"
#include "data.h"
 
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
 * Função responsável por verificar se o código já existe
 * @param FILE *arquivo
 * @param const char *caminho
 * @return boolean
*/
int verificarCodigo(FILE *arquivo, const char *codigo) {
    produtos produto;

    rewind(arquivo);

    while (fread(&produto, sizeof(produtos), 1, arquivo) == 1) {
        if (strcmp(produto.Codigo, codigo) == 0) {
            return 1; // Código já existe
        }
    }

    return 0; // Código disponível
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
	
	//EXIBE O HEADE
	exibirCreate(caminho);
	
	//ENTRADA DE CADA VARIAVEL DE PRODUTOS, TENDO (RÓTULO, DESTINO, TAMANHO)
	int sair = 1;
	while(sair){
    	lerCampo("Código",           newProduto.Codigo,        sizeof(newProduto.Codigo));
    	if (verificarCodigo(arquivo, newProduto.Codigo)) {
		    printf("ERRO: Este codigo ja esta cadastrado!\n");
		    system("pause");
		}else{
			sair = 0;
		}
	}
    lerCampo("Modelo",           newProduto.Modelo,        sizeof(newProduto.Modelo));
    lerCampo("Descrição",        newProduto.Descricao,     sizeof(newProduto.Descricao));
    lerCampo("Marca",            newProduto.Marca,         sizeof(newProduto.Marca));
    lerCampo("Fornecedor",       newProduto.Fornecedor,    sizeof(newProduto.Fornecedor));
    lerData(newProduto.Data_Validade,
        sizeof(newProduto.Data_Validade));
    
    //ESCREITA DOS VALORES RECEBIDOS
    if(!fwrite(&newProduto, sizeof(produtos), 1, arquivo)){
    	return 0;
	}
    fflush(arquivo);
    fclose(arquivo);
    return 1;
}

