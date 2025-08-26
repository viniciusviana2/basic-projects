#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-03 - ... Maior de dois números ...                                                                  * ");
	printf("\n******************************************************************************************************************** ");
	
	int a, b;
    
    printf("\nDigite dois números: ");
    scanf("%d %d", &a, &b);
    
    if (a > b) {
        printf("Maior número: %d\n", a);
    } else if (b > a) {
        printf("Maior número: %d\n", b);
    } else {
        printf("Os números são iguais: %d\n", a);
    }
    
    return 0;
}
