#include <stdio.h>


int potenza(int x, int y) {
    int prodotto = 1;
    int i;
    for (i = 1; i <= y; i++) {
        prodotto = prodotto * x;
    }
    return prodotto;
}

int sommaPotenze(int a, int n) {
    int somma = 0;
    int i;
    for (i = 1; i <= n; i++) {
        somma = somma + potenza(a, i);
    }
    return somma;
}





int main() {
    int a, n, risultato;
    scanf("%d %d", &a, &n);
    risultato = sommaPotenze(a, n);
    printf("Il risultato è : %d", risultato);
    return 0;
}
