#include <stdio.h>

int isPrimo(int n){
    int i, divisori =  0;
    
    for(i = 1; i <= n; i++) {
        if((n % i) == 0) {
            divisori = divisori + 1;
        }
    }
    if (divisori == 2) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {
    int n, i;
    printf("Inserire un numero intero : ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++){
        if ((isPrimo(i)) == 1 ){
            printf("%d ", i);
        }
    }
    return 0;
}
