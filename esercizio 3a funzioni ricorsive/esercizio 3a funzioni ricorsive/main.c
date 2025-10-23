#include <stdio.h>

int inv(int x) {
    int acc = 0;
    
    while (x != 0) {
        acc = (acc * 10) + (x % 10);
        x = x / 10;
    }
    return acc;
 }

int main() {
    int x, inverso;
    printf("Inserire un numero da invertire : ");
    scanf("%d", &x);
    inverso = inv(x);
    printf("Numero invertito : %d\n", inverso);
    return 0;
}
