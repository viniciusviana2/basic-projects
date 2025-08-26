#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-20 - ... Números de Fibonacci (n termos)...                                                         * ");
	printf("\n******************************************************************************************************************** ");
	
	int n, i;
    int a =0,b= 1, proximo;

    printf("\nDigite quantos termos você quer: ");
    scanf("%d", &n);

    printf("Sequência de Fibonacci com %d termos:\n", n);

    for(i=1;i<=n; i++) {
        printf("%d ", a);
        proximo = a + b;
        a = b;
        b = proximo;
    }

    return 0;
}
