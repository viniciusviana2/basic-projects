#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-17 - ... Quadrado dos números de 1 a 10 ...                                                         * ");
	printf("\n******************************************************************************************************************** ");
	
	 int i;
    printf("\nQuadrado dos números de 1 a 10:\n");

    for (i=1; i<=10;i++) {
      printf("\n%d^2 = %d\n", i,i*i);
    }

    return 0;
}
	
