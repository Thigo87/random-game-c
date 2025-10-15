#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <time.h>

int main() {
    system("cls");

    int continuarJogando;

    continuarJogando = 1;


    while (continuarJogando != 0) {
        int i;
        for (i = 0; i < 3; i++) {
            printf("Gerando numero aleatorio.");
            Sleep(500);
            system("cls");
            printf("Gerando numero aleatorio..");
            Sleep(500);
            system("cls");
            printf("Gerando numero aleatorio...");
            Sleep(500);
            system("cls");
        }

        printf("Numero aleatorio gerado! \n");


        srand(time(NULL));
        int randomNum = (rand() % 100);
        int tentativas;

        printf("Bem vindo ao jogo de adivinhacao! \n");
        Sleep(1500);

        int dificuldade;
        printf("Escolha a dificuldade: \n");
        printf("1 - Facil (10 tentativas) \n");
        printf("2 - Medio (7 tentativas) \n");
        printf("3 - Dificil (5 tentativas) \n");
        printf("4 - Impossivel (3 tentativas) \n");
        printf("5 - Sair \n");
        printf("Digite o numero da dificuldade (1 - 5): ");
        scanf(" %d", &dificuldade);

        switch(dificuldade) {
            case 1:
                printf("Dificuldade definida para Facil (10 tentativas). \n");  
                tentativas = 10;
                Sleep(1500);
                break;
            case 2:
                printf("Dificuldade definida para Medio (7 tentativas). \n");
                tentativas = 7;
                Sleep(1500);
                break;
            case 3:
                printf("Dificuldade definida para Dificil (5 tentativas). \n");
                tentativas = 5;
                Sleep(1500);
                break;
            case 4:
                printf("Dificuldade definida para Impossivel (3 tentativas). \n");
                tentativas = 3;
                Sleep(1500);
                break;
            case 5:
                printf("Obrigado por utilizar! \n");
                Sleep(1500);
                continuarJogando = 0;
                continue;
                break;
            default:
                printf("Dificuldade invalida. Definido para Medio (7 tentativas). \n");
                tentativas = 7;
                Sleep(1500);
                break;
        }

        {
            while (tentativas > 0) {
            int chute;
            printf("Digite um numero entre 0 e 100: ");
            scanf(" %d", &chute);
            if (chute == randomNum) {
                printf("Parabens! Voce acertou o numero! \n");
                Sleep(1500);
                break;
            } else if (chute < randomNum) {
                printf("Numero muito baixo! Tente novamente. \n");
                tentativas--;
                printf("Voce tem %d tentativas restantes. \n", tentativas);
                Sleep(1000);
            } else if (chute > randomNum) {
                printf("Numero muito alto! Tente novamente. \n");
                tentativas--;
                printf("Voce tem %d tentativas restantes. \n", tentativas);
                Sleep(1000);
            } else {
                printf("Entrada invalida. Tente novamente! \n");
                Sleep(1000);
            }
        }
        printf("O numero era %d. \n", randomNum);
        }

        printf("Deseja jogar novamente? (1 - Sim / 0 - Nao): ");
        scanf(" %d", &continuarJogando);
        if (continuarJogando == 1) {
            system("cls");
        } else {
            printf("Obrigado por jogar! \n");
            Sleep(1500);
        }
        
    }

    return 0;
}