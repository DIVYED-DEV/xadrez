#include <stdio.h>

// Tamanho padrão do tabuleiro
#define TAB 8


// Funções auxiliares


// Movimentação do Bispo em diagonal (direita para baixo)
void moverBispo(int linha, int coluna) {
    printf("\nMovimentação do Bispo a partir de (%d,%d):\n", linha, coluna);
    for (int i = 1; i < TAB; i++) {
        int novaLinha = linha + i;
        int novaColuna = coluna + i;
        if (novaLinha < TAB && novaColuna < TAB) {
            printf("(%d,%d)\n", novaLinha, novaColuna);
        } else break;
    }
}

// Movimentação da Torre (para a direita)
void moverTorre(int linha, int coluna) {
    printf("\nMovimentação da Torre a partir de (%d,%d):\n", linha, coluna);
    for (int j = coluna + 1; j < TAB; j++) {
        printf("(%d,%d)\n", linha, j);
    }
}

// Movimentação da Rainha (para a esquerda)
void moverRainha(int linha, int coluna) {
    printf("\nMovimentação da Rainha a partir de (%d,%d):\n", linha, coluna);
    for (int j = coluna - 1; j >= 0; j--) {
        printf("(%d,%d)\n", linha, j);
    }
}

// Movimentação do Cavalo (em L)
void moverCavalo(int linha, int coluna) {
    printf("\nMovimentação do Cavalo a partir de (%d,%d):\n", linha, coluna);
    int movimentos[8][2] = {
        {2, 1}, {2, -1}, {-2, 1}, {-2, -1},
        {1, 2}, {1, -2}, {-1, 2}, {-1, -2}
    };

    for (int i = 0; i < 8; i++) {
        int novaLinha = linha + movimentos[i][0];
        int novaColuna = coluna + movimentos[i][1];
        if (novaLinha >= 0 && novaLinha < TAB && novaColuna >= 0 && novaColuna < TAB) {
            printf("(%d,%d)\n", novaLinha, novaColuna);
        }
    }
}


int main() {
    int linha = 3, coluna = 3; // Posição inicial no tabuleiro (4ª linha, 4ª coluna)

    moverBispo(linha, coluna);
    moverTorre(linha, coluna);
    moverRainha(linha, coluna);
    moverCavalo(linha, coluna);

    return 0;
}
