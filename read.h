#ifndef CREATE_H
#define CREATE_H

typedef struct {
    char Codigo[20];
    char Modelo[50];
    char Descricao[150];
    char Marca[50];
    char Fornecedor[100];
    char Data_Validade[15];
} produtos;

int listar(FILE *arquivo,const char *caminho);

#endif

