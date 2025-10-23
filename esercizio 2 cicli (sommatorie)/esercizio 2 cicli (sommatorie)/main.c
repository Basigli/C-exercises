#include <stdio.h>


int somma(int n) {
    int k, somma = 0;
    for (k = 0; k <= n; k++) {
        somma = somma + k;
    }
    return somma;
}

int somma2(int n) {
    int i, sommadue = 0;
    for (i = 0; i <= n; i++) {
        sommadue = sommadue + somma(i);
    }
    return sommadue;
}



int main() {
    int n = 0;
    int sommatot;
    printf("Inserire un numero : ");
    scanf("%d", &n);
    sommatot = somma(n);
    printf("Il risultato della sommatoria è : %d", sommatot);
    return 0;
}
