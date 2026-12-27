#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

#define MAX 100   /*Defini tamanho máximo para a Variavel*/

int main() {
    int n, continuar = 1;
    int matriz[2][MAX];
    char resposta;

    setlocale(LC_ALL, "Portuguese");
    srand(time(NULL)); /* Inicializa a semente de sorteio */

void preencher_Equipes(int matriz[2][MAX], int n) {
    int i;
    for (i = 0; i < n; i++) {
        matriz[0][i] = i + 1; /* Equipe de 1 até N */
    }
}

void sortear_Ordem(int matriz[2][MAX], int n) {
    int usados[MAX] = {0}; /* Para evitar repetições */
    int i, pos, num;

    for (i = 0; i < n; i++) {
        do {
            num = rand() % n + 1; /* Sorteia de 1 até N */
        } while (usados[num - 1]); /* Já foi sorteado? */
        usados[num - 1] = 1;
        matriz[1][i] = num; /* Ordem sorteada */
    }
}

void ordenacaoPorOrdemSorteada(int matriz[2][MAX], int n) {
    int i, j, temp;
	    /* Algoritmo da Bolha – Bubble Sort */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (matriz[1][j] > matriz[1][j + 1]) {
                /* Troca na 2ª linha */
                temp = matriz[1][j];
                matriz[1][j] = matriz[1][j + 1];
                matriz[1][j + 1] = temp;

                /* Troca correspondente na 1ª linha */
                temp = matriz[0][j];
                matriz[0][j] = matriz[0][j + 1];
                matriz[0][j + 1] = temp;
            }
        }
    }
}
   /* Esta função exibe os dados da matriz de sorteio   */
void exibir_Matriz(int matriz[2][MAX], int n) {
    int i;
    printf("\n Ordem do sorteio:"); /* Exibe a ordem do sorteio */
    for (i = 0; i < n; i++) {
        printf("%3d ", matriz[0][i]);
    }
    printf("\n Numero de equipes:"); /* Exibe o número das equipes sorteadas */
    for (i = 0; i < n; i++) {
        printf("%3d ", matriz[1][i]);
    }
    printf("\n");
}

	printf("   _____            __                 __          \n");
    printf("  / ___/____  _____/ /____  ____ _____/ /___  _____\n");
    printf("  \\__ \\/ __ \\/ ___/ __/ _ \\/ __ `/ __  / __ \\/ ___/\n");
    printf(" ___/ / /_/ / /  / /_/  __/ /_/ / /_/ / /_/ / /    \n");
    printf("/____/\\____/_/   \\__/\\___/\\__,_/\\__,_/\\____/_/     \n");
    printf("                                                   \n");
    while (continuar) {
        while(1){

			printf("Digite a quantidade de equipes (1 a %d): ", MAX);
	        int buffer = scanf("%d", &n);
			if(buffer == 1) break;
			else {
				printf("Só são permitidos valores numéricos!\n");
				while(getchar() != '\n');
			}
	}


        if (n < 1 || n > MAX) {
            printf("Valor inválido! Digite entre 1 e %d.\n", MAX);
            continue;
        }

        preencher_Equipes(matriz, n);
        sortear_Ordem(matriz, n);
        ordenacaoPorOrdemSorteada(matriz, n);
        exibir_Matriz(matriz, n);

        printf("\nDeseja fazer um novo sorteio? (S/N): ");
        scanf(" %c", &resposta); /* Espaço antes do %c para limpar buffer */

        if (resposta != 'S' && resposta != 's') {
            continuar = 0;
        }
    }

    printf("O Programa foi encerrado!!!\n");
    return 0;

	}
