#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-23 - ...  Senha Correta   ...                                                                       * ");
	printf("\n******************************************************************************************************************** ");
	
	 char senha[20];
    while (1) {
        printf("\nDigite a sua senha: ");
        scanf("%s", senha);
        if (strcmp(senha, "0123") == 0) {
            printf("Senha correta!\n");
            break;
        } else {
            printf("Senha incorreta. Tente novamente.\n");
        }
    }
    return 0;
}
