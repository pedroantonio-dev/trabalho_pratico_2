#ifndef ARQUIVO_H
#define ARQUIVO_H

typedef struct {
    char CRM[20];
    char Nome[100];
    char Data_Nascimento[15];
    char Especialidade[50];
    char Telefone[20];
} medico;

typedef struct {
    char Codigo_Consulta[20];
    char Nome_Medico[100];
    char Nome_Paciente[100];
    char Data[15];
    float Valor;
    char Local_Realizacao[100];
} consultas;

typedef struct {
    char Codigo[20];
    char Modelo[50];
    char Descricao[150];
    char Marca[50];
    char Fornecedor[100];
    char Data_Validade[15];
} produtos;

typedef struct {
    char CPF[15];
    char Nome[100];
    char Telefone[20]; // (com DDD)
    char Cidade[50];   // Cidade que atende
} vendedores;

typedef struct {
    char Placa[10];
    char Marca[50];
    char Modelo[50];
    int Ano_Fabricacao;
} veiculos;

typedef struct {
    char ISBN[20];
    char Titulo[100];
    char Autor[100];
    char Genero[50];
    int Quantidade_Paginas;
} livros;

// PROTOTIPO DA FUNÇÃO QUE DEFINE O MODO("wb", "ab" ou "r+b")
int definir_modo_arquivo(const char *caminho, char modo[], int opcao);

#endif

