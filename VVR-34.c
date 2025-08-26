#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-34 - ... Pedir senha até acertar  ...                                                               * ");
	printf("\n******************************************************************************************************************** ");
	
	 int senha;
    do {
        printf("\nDigite a senha: ");
        scanf("%d", &senha);
    } while (senha != 25267);
    printf("Acesso liberado!\n");
    return 0;
}
