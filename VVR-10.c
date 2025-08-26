#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-10 - ...  Ano bissexto   ...                                                                        * ");
	printf("\n******************************************************************************************************************** ");
	
	int ano;

    printf("\nDigite um ano: ");
    scanf("%d", &ano);

    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("O ano %d é bissexto!\n", ano);
    } else {
        printf("O ano %d não é bissexto!\n", ano);
    }

    return 0;
}
