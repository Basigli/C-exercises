#include <stdio.h>

int ric(int x){
    int somma = 0;
    
    if(x == 0) {
        return 0;
    }
    else {
        somma = x + ric(x-1);
        return somma;
    }
}

int main() {
    int somma, x;
    printf("Inserire un numero : ");
    scanf("%d", &x);
    somma = ric(x);
    printf("la somma dei termini compresi tra 0 e %d è: %d\n", x, somma);
    return 0;
}
