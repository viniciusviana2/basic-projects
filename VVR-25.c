#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-25 - ... Tabuada com while ...                                                                      * ");
	printf("\n******************************************************************************************************************** ");
	
	 int n1, i = 1;
    printf("\nDigite um número para ver a tabuada: ");
    scanf("%d", &n1);

    while (i <= 10) {
        printf("%d x %d = %d\n", n1, i, n1 * i);
        i++;
    }
    return 0;
}
