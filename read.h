#include <stdio.h>
#include <stddef.h>
#include "produto.h"
#ifndef READ_H
#define READ_H

produtos *busca(FILE *arquivo,size_t *quantidade);

int listar(FILE *arquivo,const char *caminho);

int pesquisa(FILE *arquivo,const char *caminho);

#endif

