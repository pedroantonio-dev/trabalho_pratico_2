#include <stdio.h>
#include <string.h>
#include "data.h"

int validarData(int dia, int mes, int ano) {
    int diasMes;

    if (ano < 1 || mes < 1 || mes > 12 || dia < 1) {
        return 0;
    }

    switch (mes) {
        case 2:
            // Fevereiro: verifica se o ano é bissexto
            if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0)) {
                diasMes = 29;
            } else {
                diasMes = 28;
            }
            break;

        case 4:
        case 6:
        case 9:
        case 11:
            diasMes = 30;
            break;

        default:
            diasMes = 31;
            break;
    }

    if (dia > diasMes) {
        return 0;
    }

    return 1;
}

void lerData(char destino[], int tamanhoMax) {
    int dia, mes, ano;
    char entrada[15];

    while (1) {
        printf("Data de validade (DD/MM/AAAA): ");

        if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
            return;
        }

        entrada[strcspn(entrada, "\n")] = '\0';

        // Verifica se a entrada possui o formato esperado
        if (sscanf(entrada, "%d/%d/%d", &dia, &mes, &ano) != 3 ||
            strlen(entrada) != 10 ||
            entrada[2] != '/' ||
            entrada[5] != '/') {
            printf("Formato invalido! Digite novamente.\n");
            continue;
        }

        if (!validarData(dia, mes, ano)) {
            printf("Data invalida! Digite novamente.\n");
            continue;
        }

        snprintf(destino, tamanhoMax, "%02d/%02d/%04d",
                 dia, mes, ano);

        break;
    }
}

