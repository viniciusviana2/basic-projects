#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-30 - ... Menu até escolher sair ...                                                                 * ");
	printf("\n******************************************************************************************************************** ");
	
	    int opcao;

    do {
        printf("\nMenu:\n");
        printf("Opção 1\n");
        printf("Opção 2\n");
        printf("Sair  3\n");
        printf("Escolha uma opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Você escolheu a opção 1\n");
                break;
            case 2:
                printf("Você escolheu a opção 2\n");
                break;
            case 3:2;
                printf("Saindo do programa\n");
                break;
            default:
                printf("Opção inválida\n");
        }
    } while (opcao != 3);

    return 0;
}
	
