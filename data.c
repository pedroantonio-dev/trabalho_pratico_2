
#include <stdio.h>
#include <string.h>
#include "data.h"

int validarData(int dia, int mes, int ano) {
    int diasMes;

    if (ano < 1 || ano > 9999 || mes < 1 || mes > 12 || dia < 1) {
        return 0;
    }

    switch (mes) {
        case 2:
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

    return dia <= diasMes;
}

int lerData(char destino[], size_t tamanhoMax) {
    char entrada[32];
    int dia, mes, ano;
    size_t i;

    if (destino == NULL || tamanhoMax < 11) {
        return 0;
    }

    while (1) {
        printf("Data de validade (DD/MM/AAAA): ");

        if (fgets(entrada, sizeof(entrada), stdin) == NULL) {
            return 0;
        }

        // Verifica se a entrada ultrapassou o buffer
        if (strchr(entrada, '\n') == NULL && !feof(stdin)) {
            int caractere;

            while ((caractere = getchar()) != '\n' && caractere != EOF);

            printf("Entrada muito longa!\n");
            continue;
        }

        entrada[strcspn(entrada, "\n")] = '\0';

        // Verifica o tamanho e as barras
        if (strlen(entrada) != 10 ||
            entrada[2] != '/' ||
            entrada[5] != '/') {
            printf("Formato invalido! Digite novamente.\n");
            continue;
        }

        // Verifica se as posições numéricas contêm dígitos
        for (i = 0; i < 10; i++) {
            if (i == 2 || i == 5) {
                continue;
            }

            if (entrada[i] < '0' || entrada[i] > '9') {
                break;
            }
        }

        if (i != 10) {
            printf("Formato invalido! Digite novamente.\n");
            continue;
        }

        // Converte os caracteres em números
        dia = (entrada[0] - '0') * 10 + (entrada[1] - '0');

        mes = (entrada[3] - '0') * 10 + (entrada[4] - '0');

        ano = (entrada[6] - '0') * 1000 +
              (entrada[7] - '0') * 100 +
              (entrada[8] - '0') * 10 +
              (entrada[9] - '0');

        if (!validarData(dia, mes, ano)) {
            printf("Data invalida! Digite novamente.\n");
            continue;
        }

        snprintf(destino, tamanhoMax, "%02d/%02d/%04d",
                 dia, mes, ano);

        return 1;
    }
}

