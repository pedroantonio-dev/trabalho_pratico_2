#ifndef PRODUTO_H
#define PRODUTO_H

typedef struct {
    char Codigo[20];
    char Modelo[50];
    char Descricao[150];
    char Marca[50];
    char Fornecedor[100];
    char Data_Validade[15];
} produtos;

#endif
