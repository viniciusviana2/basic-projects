#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-38 - ...  Confirmar saída com 's'   ...                                                             * ");
	printf("\n******************************************************************************************************************** ");
	
	 char sair;
    do {
        printf("\nDeseja sair? (s para sim): ");
        scanf(" %c", &sair);
    } while (sair != 's' && sair != 's');
    printf("Programa encerrado\n");
    return 0;
}
	
