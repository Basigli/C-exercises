#include <stdio.h>

int main() {
    int i, a = 0, b = 0, c = 0, n, count = 0;
    printf("Inserire un numero intero positivo : ");
    scanf("%d", &n);
    for(i = 0; i <= n; i++) {
        //pari
        if ((i % 2) == 0) {
            a = i;
            b = (( i / 2 ) * ( i / 2 )) - 1;
            c = (( i / 2 ) * ( i / 2 )) + 1;
        }
        //dispari
        else {
            a = i;
            b = (( i * i ) - 1 ) / 2;
            c = (( i * i ) + 1 ) / 2;
        }
        if ((a > 0)&&(a <= n)&&(b > 0)&&(b <= n)&&(c > 0)&&(c <= n)){
            printf(" (%d %d %d) ", a, b, c);
            count = count +1;
        }
    }
    printf("\ntot : %d\n", count);
    return 0;
}

