#include <stdio.h>
#include <math.h>
int main() {
    int n = 0;
    int i = 0;
    double prodotto = 1;
    double somma = 0;
    do {
        printf("Inserire un numero intero : ");
        scanf("%d", &n);
        for (i = 0; i <= n; i++) {
            prodotto = ( pow(-1, i) * ((float)4 / (2 * i + 1)));
            somma = prodotto + somma;
        }
        printf("Il risultato è : %lf", somma);
    }
    while ( n >= 0);
    return 0;
}
