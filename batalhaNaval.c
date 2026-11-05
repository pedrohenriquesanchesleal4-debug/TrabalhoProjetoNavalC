

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LINHAS 10
#define COLUNAS 10
#define QTD_NAVIOS 5
#define MAX_TAMANHO_NAVIO 4
#define VAZIO 0
#define NAVIO 1
#define AGUA 2
#define ACERTO 3

 struct Partida {
	int rodada, resultado, qtdTiros;

};

 struct Navio {
	int tamanho, acertos;


};

 void menuInicial(void) {

	printf("Escolha uma opcao \n");
	printf("1 - Iniciar jogo \n");
	printf("2 - Historico \n");
	printf("3 - Sair do jogo \n");

}

 void limparTabuleiros(
    int tabuleiroNavios[LINHAS][COLUNAS],
    int tabuleiroJogadas[LINHAS][COLUNAS]
) {
	int linha, coluna;

	for (linha = 0; linha < LINHAS; linha++) {
		for (coluna = 0; coluna < COLUNAS; coluna++) {

			tabuleiroNavios[linha][coluna] = VAZIO;
			tabuleiroJogadas[linha][coluna] = VAZIO;

		}
	}
}


 int main()
{
	int opcao = 0;
	int tabuleiroNavios[LINHAS][COLUNAS];

	int tabuleiroJogadas[LINHAS][COLUNAS];

	int tamanhosNavios[QTD_NAVIOS] = {4, 3, 3, 2, 2};

	printf("Bem vindo ao Batalha Naval \n");

	do {

		menuInicial();
		scanf("%d", &opcao);

		switch (opcao) {

		case 1:
			printf(" Iniciando um novo jogo \n");
			
			
			limparTabuleiros(tabuleiroNavios, tabuleiroJogadas);

			break;

		case 2:
			printf(" Mostrando Historico \n");


			break;

		case 3:
			printf(" Saindo do jogo \n");


			break;

		default:
			printf("Opcao invalida, somente as opcoes 1, 2 e 3 estao disponiveis, tente novamente \n");

			break;
		}


	} while (opcao != 3);



	return 0;
}