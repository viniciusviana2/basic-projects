#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-21 -  Contar até 10 com while  ...     ...                                                          * ");
	printf("\n******************************************************************************************************************** ");
	
	 int i = 1;
    while (i <= 10) {
        printf("\n%d\n", i);
        i++;
    }
    return 0;
}
