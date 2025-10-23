#include <stdio.h>

int main() {
    int c;
    double somma = 0;
    double prodotto = 1;
    
    while (c != 0){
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
    return 0;
}
