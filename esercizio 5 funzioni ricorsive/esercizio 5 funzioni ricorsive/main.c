#include <stdio.h>

int MCD(int a, int b) {
    if (a == b) {
        return a;
    }
    if (a > b){
        return MCD(a - b, b);
    }
    if (a < b){
        return MCD(a, b - a);
    }
    return 0;
}



int main() {
    int a, b, mcd;
    printf("Inserire il primo numero : ");
    scanf("%d", &a);
    printf("Inserire il secondo numero : ");
    scanf("%d", &b);
    mcd = MCD(a, b);
    printf("L'MCD tra %d e %d è : %d\n", a, b, mcd);
    return 0;
}
