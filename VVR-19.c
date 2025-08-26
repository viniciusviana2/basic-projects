#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-19 - ...  Verificar se um número é primo   ...                                                      * ");
	printf("\n******************************************************************************************************************** ");
	
	int n, i, contador = 0;

    printf("\nDigite um número: ");
    scanf("%d", &n);

    if (n<=1) {
        printf("%d não é primo!\n", n);
        return 0;
    }

    for (i=1; i<=n;i++) {
        if (n % i == 0) {
            contador++;
        }
    }

    if (contador == 2) {
        printf("%d é um número primo!\n", n);
    } else {
        printf("%d não é um número primo!\n", n);
    }

    return 0;
}
