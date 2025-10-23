#include <stdio.h>

// Torre - move em linha reta (recursão)
void moveRook(int steps, char *direction) {
    if (steps > 0) {
        printf("%s\n", direction);
        moveRook(steps - 1, direction);
    }
}

// Bispo - move em diagonal (recursão + loops)
void moveBishop(int steps, char *vertical, char *horizontal) {
    if (steps > 0) {
        printf("%s %s\n", vertical, horizontal);
        moveBishop(steps - 1, vertical, horizontal);
    }
}

// Rainha - combina movimentos da torre e do bispo
void moveQueen(int steps, char *direction) {
    if (steps > 0) {
        printf("%s\n", direction);
        moveQueen(steps - 1, direction);
    }
}

// Rei - anda uma casa em qualquer direção
void moveKing(int steps) {
    if (steps > 0) {
        printf("Cima\n");
        printf("Baixo\n");
        printf("Esquerda\n");
        printf("Direita\n");
        printf("Cima Esquerda\n");
        printf("Cima Direita\n");
        printf("Baixo Esquerda\n");
        printf("Baixo Direita\n");
        printf("\n");
        moveKing(steps - 1);
    }
}

int main() {
    // --- TÍTULO ---
    printf("====================================\n");
    printf("          ♟  XADREX  ♟           \n");
    printf("====================================\n\n");

    // Torre - 5 casas pra direita
    printf("Torre:\n");
    for (int i = 0; i < 5; i++) {
        printf("Direita\n");
    }
    printf("\n");

    // Bispo - 5 casas na diagonal cima-direita
    printf("Bispo:\n");
    int b = 0;
    while (b < 5) {
        printf("Cima Direita\n");
        b++;
    }
    printf("\n");

    // Rainha - 8 casas pra esquerda
    printf("Rainha:\n");
    int q = 0;
    do {
        printf("Esquerda\n");
        q++;
    } while (q < 8);
    printf("\n");

    // Cavalo - 2 pra baixo e 1 pra esquerda
    printf("Cavalo:\n");
    for (int i = 0; i < 2; i++) {
        printf("Baixo\n");
    }
    int j = 0;
    while (j < 1) {
        printf("Esquerda\n");
        j++;
    }
    printf("\n");

    // Torre (recursiva)
    printf("Torre (recursiva):\n");
    moveRook(5, "Direita");
    printf("\n");

    // Bispo (recursivo)
    printf("Bispo (recursivo):\n");
    moveBishop(5, "Cima", "Direita");
    printf("\n");

    // Rainha (recursiva)
    printf("Rainha (recursiva):\n");
    moveQueen(8, "Esquerda");
    printf("\n");

    // Cavalo (complexo)
    printf("Cavalo (complexo):\n");
    for (int i = 0; i < 2; i++) {
        printf("Cima\n");
    }
    int right = 0;
    while (right < 1) {
        printf("Direita\n");
        right++;
    }
    printf("\n");

    // Rei - movimento normal
    printf("Rei:\n");
    printf("Cima\n");
    printf("Baixo\n");
    printf("Esquerda\n");
    printf("Direita\n");
    printf("Cima Esquerda\n");
    printf("Cima Direita\n");
    printf("Baixo Esquerda\n");
    printf("Baixo Direita\n");
    printf("\n");

    // Rei (recursivo)
    printf("Rei (recursivo):\n");
    moveKing(1);
    printf("\n");

    return 0;
}