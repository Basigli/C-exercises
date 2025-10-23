#include <stdio.h>
#include <math.h>
#include <stdlib.h>
int main() {
    double Cfin, Cin;
    int r, N, i;
    
    printf("Inserire ammontare in euro : ");
    scanf(" %lf", &Cin);
    printf("Inseriere il tasso d'interesse in percentuale : ");
    scanf(" %d", &r);
    printf("Inseriere il numero di anni : ");
    scanf(" %d", &N);
    for (i = 1; i <= N; i++){
        Cfin = Cin * (pow ((1 + (r / 100.0)), i));
        printf("Capitale anno %d : %lf \n", i, Cfin);
    }
    return 0;
}
