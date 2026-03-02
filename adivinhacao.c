#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define NUM_DE_TENTATIVAS_FACIL 20
#define NUM_DE_TENTATIVAS_MEDIO 15
#define NUM_DE_TENTATIVAS_DIFICIL 6
#define PONTOS_INICIAIS 1000

int main(){
    int jogarDeNovo = 0;
    do{
        jogarDeNovo = 0;
        printf("               T~~\n");
        printf("               |\n");
        printf("              /\"\\\n");
        printf("       T~~    |'| T~~           *********************************\n"); 
        printf("   T~~ |    T~ WWWW|            * Bem-vindo ao Jogo de Adivinhacao *\n");
        printf("   |  /\"\\   |  |  |/\\T~~        *********************************\n");
        printf("  /\"\\ WWW  /\"\\ |' |WW|\n");
        printf(" WWWWW/\\| /   \\|'/\\|/\"\\\n");
        printf(" |   /__\\/]WWW[\\/__\\WWWW\n");
        printf(" |\"  WWWW'|I_I|'WWWW'  |\n");
        printf(" |   |' |/  -  \\|' |'  |\n");
        printf(" |'  |  |LI=H=LI|' |   |\n");
        printf(" |   |' | |[_]| |  |'  |\n");
        printf(" |   |  |_|###|_|  |   |\n");
        printf(" '---'--'-/___\\-'--'---\n\n");

        printf("Qual o nivel de dificuldade?\n");
        printf("(1) Facil (2) Medio (3) Dificil\n\n");
        printf("Escolha: ");

        int nivel;
        scanf("%d", &nivel);

        int numeroDeTentativas;
        switch(nivel){
            case 1:
                numeroDeTentativas = NUM_DE_TENTATIVAS_FACIL;
                break;
            case 2:
                numeroDeTentativas = NUM_DE_TENTATIVAS_MEDIO;
                break;
            default:
                numeroDeTentativas = NUM_DE_TENTATIVAS_DIFICIL;
        }

        srand(time(0));
        int minimo, maximo;
        
        while(1){
            printf("Qual o intervalo em que o numero secreto pode estar?\n");
            printf("Minimo: ");
            scanf("%d", &minimo);
            printf("Maximo: ");
            scanf("%d", &maximo);

            if(maximo > minimo){
                break;
            }else{
                printf("O maximo deve ser maior que o minimo\n\n");
            }
        }

        int numeroSecreto = minimo + rand() % (maximo - minimo + 1);
        
        int chute;
        double pontos = PONTOS_INICIAIS;
        int acertou = 0;
        int ultimoChute = -1;

        for(int i = 0; i < numeroDeTentativas; i++){
            printf("-> Tentativa %d de %d\n", i+1, numeroDeTentativas);
            printf("Chute um numero: ");
            scanf("%d", &chute);

            if(chute < 0){
                printf("Voce nao pode chutar numeros negativos\n");
                i--;
                continue;
            }

            if(chute == ultimoChute){
                printf("Voce acabou de jogar esse numero, escolha outro.\n");
                i--;
                continue;
            }else{
                ultimoChute = chute;
            }

            printf("O seu %do chute foi %d. ", i+1, chute);

            acertou = (chute == numeroSecreto);
            int maior = (chute > numeroSecreto); 

            if(acertou){
                break;
            }else if(maior){
                printf("Seu chute foi maior do que o numero secreto!\n");
            }else{
                printf("Seu chute foi menor do que o numero secreto!\n");
            }

            double pontosPerdidos = (double)abs(chute - numeroSecreto)/2;
            pontos -= pontosPerdidos;
        }

        if(acertou){
            printf("\n");
            printf("          __ooooooooo__\n");
            printf("      oOOOOOOOOOOOOOOOOOOOOOo\n");
            printf("   oOOOOOOOOOOOOOOOOOOOOOOOOOOOOOo\n");
            printf(" oOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOO* *OOOOOOOOOOOOOO* *OOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOO      OOOOOOOOOOOO      OOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOOOo  oOOOOOOOOOOOOOOo  oOOOOOOOOOOOOOo\n");
            printf("oOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOo\n");
            printf("oOOOO      OOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO      OOOOo\n");
            printf("oOOOOOO OOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO OOOOOOo\n");
            printf(" *OOOOO  OOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO  OOOOO*\n");
            printf(" *OOOOOO  *OOOOOOOOOOOOOOOOOOOOOOOOOOOOO* OOOOOO*\n");
            printf("  *OOOOOO  *OOOOOOOOOOOOOOOOOOOOOOOOOOO* OOOOOO*\n");
            printf("   *OOOOOOo  *OOOOOOOOOOOOOOOOOOOOOOO* oOOOOOO*\n");
            printf("     *OOOOOOOo  *OOOOOOOOOOOOOOOOO* oOOOOOOO*\n");
            printf("       *OOOOOOOOo  *OOOOOOOOOOO* oOOOOOOOO*\n");
            printf("          *OOOOOOOOo           oOOOOOOOO*\n");
            printf("              *OOOOOOOOOOOOOOOOOOOOO*\n");
            printf("                   \"\"ooooooooo\"\"\n");
            printf("\nParabens! Voce acertou!\n");
            printf("Voce fez %.2f pontos. Ate a proxima!\n\n", pontos);
        }else{
            printf("    .--------.   \n");
            printf("   /          \\  \n");
            printf("  /            \\ \n");
            printf(" |   X    X     |\n");
            printf(" |      ..      |\n");
            printf(" |     ____     |\n");
            printf(" |    /    \\    |\n");
            printf("  \\  /      \\  / \n");
            printf("   \\__________/  \n");
            printf("Voce perdeu! Tente novamente!\n");
        }
        printf("Deseja jogar novamente? ");
        printf("\n\t(1) Sim (2) Nao\n\n");
        int caso;
        scanf("%d", &caso);
        switch(caso){
            case 2:
                break;
            default:
                jogarDeNovo = 1;
                break;
        }
    }while(jogarDeNovo);
}