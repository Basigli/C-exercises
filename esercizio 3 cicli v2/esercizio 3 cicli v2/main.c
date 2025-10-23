#include <stdio.h>

int main() {
    int c = 0;
    double somma = 0;
    double prodotto = 1;
    
    do {
        scanf("%d", &c);
        if (c > 0){
            prodotto = prodotto * c;
        }
        if (c < 0){
            somma = somma + c;
        }
        printf("Prodotto numeri positivi : %lf \n", prodotto);
        printf("Somma numeri negativi : %lf \n", somma);
    }
    while (c != 0);
    return 0;
}

