#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-15 - ...   Fatorial de um número    ...                                                             * ");
	printf("\n******************************************************************************************************************** ");
	
	int n, i;
    int fatorial = 1;
    printf("\nDigite um número: ");
    scanf("%d", &n);
    for (i=1; i <= n; i++) {
        fatorial = fatorial * i;
    }
  printf("Fatorial de %d é %d\n", n, fatorial);

    return 0;
}
