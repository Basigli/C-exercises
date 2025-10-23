#include <stdio.h>

float euro_to_dollari(float money) {
    float val_conv;
    val_conv = money * 0.98;
    return val_conv;
}

float euro_to_lire(float money) {
    float val_conv;
    val_conv = money * 1936.27;
    return val_conv;
}



int main() {
    int euro;
    float dollari, lire;
    printf("Inserire il valore in euro : ");
    scanf("%d", &euro);
    dollari = euro_to_dollari(euro);
    lire = euro_to_lire(euro);
    printf("%d euro sono : %f dollari \n", euro, dollari);
    printf("%d euro sono : %f lire \n", euro, lire);

    return 0;
}
