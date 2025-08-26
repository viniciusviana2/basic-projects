#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-07 - ...  Triângulo válido   ...                                                                    * ");
	printf("\n******************************************************************************************************************** ");
	
	 float a, b, c;
	 printf("\nDigite os trêS lados do triângulo: ");
	 scanf("\n%f" "\n%f" "\n%f", &a, &b,&c);
	 
	
	  if (a + b > c && a + c > b && b + c > a) {
        printf("Os lados %.2f, %.2f e %.2f formam um triângulo VÁLIDO!\n", a, b, c);
    } else {
        printf("Os lados %.2f, %.2f e %.2f Não formam um triângulo válido.\n", a, b, c);
    }
    
    return 0;
}
	 
	 
	
	
