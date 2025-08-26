#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-33 - ...  Menu com opção de sair   ...                                                              * ");
	printf("\n******************************************************************************************************************** ");
	
	int opcao;
    do {
        printf("\n1 - Mensagem\n2 - Sair\nEscolha uma opcao: ");
        scanf("%d", &opcao);
        if (opcao == 1)
            printf("Voce escolheu a mensagem\n");
    } while (opcao != 2);
    return 0;
}
	
	
