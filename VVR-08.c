#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
int main() {
	setlocale(LC_ALL, "portuguese");
	
	printf("\n******************************************************************************************************************** ");
	printf("\n* Aluno: VINICIUS VIANA REIS - RA 0025267                                                                          * ");
	printf("\n* Programa VVR-08 - ...  Login Simples   ...                                                                       * ");
	printf("\n******************************************************************************************************************** ");
	
	char usuario[20];
    char senha[20];
	
	printf("\nUsuario: ");
    scanf("%s", usuario);
    
    printf("\nSenha: ");
    scanf("%s", senha);
    
     if (usuario[0] == 'a' && senha[0] == '1') {
        printf("Usuário Logado!\n");
    } else if (usuario[0] == 'u' && senha[0] == '2') {
        printf("Usuário Logado!\n");
    } else {
        printf("Login falhou!\n");
    }
    
    return 0;
}
