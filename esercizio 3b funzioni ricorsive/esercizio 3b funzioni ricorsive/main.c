#include <stdio.h>

double inv(int x) {
    int acc;
    if (x != 0 ) {
        acc = (acc * 10) + (x % 10);
        x = x / 10;
        return acc;
    }
    else {
        return 0;
    }
}


int main() {
    int x, inverso;
    printf("Inserire un numero da invertire : ");
    scanf("%d", &x);
    inverso = inv(x);
    printf("Numero invertito : %d\n", inverso);
    return 0;
}
