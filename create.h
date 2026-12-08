#include "produto.h"
#ifndef CREATE_H
#define CREATE_H

void lerCampo(const char *rotulo, char *destino, int tamanhoMax);

int create(FILE *arquivo,const char *caminho);

int verificarCodigo(FILE *arquivo, const char *codigo);

#endif

