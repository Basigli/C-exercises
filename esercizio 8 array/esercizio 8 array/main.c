#include <stdio.h>
#define n 8

int pari(int x) {
    if ((x % 2) == 0) {
        return 1;
    }
    else {
        return 0;
    }
    
}



int main() {
    int NUM[n];
    int PAR[n];
    int DIS[n];
    int i;
    for (i = 0; i <= n - 1;i++) {
        printf("Inserire elemento %d : ", i);
        scanf("%d", &NUM[i]);
        if (pari(NUM[i])) {
            PAR[i] = NUM[i];
        }
        else{
            DIS[i] = NUM[i];
        }
    }
    
    
    
    return 0;
}
