#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-26 - ...  Número primo com while   ...                                                              * ");
	printf("\n******************************************************************************************************************** ");
	
	 int n1, i = 2, primo = 1;

    printf("\nDigite um número: ");
    scanf("%d", &n1);

    if (n1 <= 1) primo = 0;

    while (i < n1 && primo) {
        if (n1 % i == 0) {
            primo = 0;
        }
        i++;
    }

    if (primo) {
        printf("%d é primo.\n", n1);
    } else {
        printf("%d não é primo.\n", n1);
    }

    return 0;
}
