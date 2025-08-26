#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-40 - ... Ler números e mostrar o maior (até digitar negativo) ...                                   * ");
	printf("\n******************************************************************************************************************** ");
	
	int n1, maior = 0;
    do {
        printf("\nDigite um número (negativo para sair): ");
        scanf("%d", &n1);
        if (n1 > maior && n1 >= 0) {
            maior = n1;
        }
    } while (n1 >= 0);
    printf("Maior número digitado: %d\n", maior);
    return 0;
}
