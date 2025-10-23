#include <stdio.h>
#include <stdlib.h>
#include "My Input.h"

int main() {
    int *P;
    int n;
    int logicdim;
    int i;
    printf("Inserire lunghezza dell'array desiderata : ");
    scanf("%d", &n);
    P = (int *)malloc(n*sizeof(int));
    logicdim = input_array(P, n - 1);
    printf("Elementi nell'array : %d\n", logicdim + 1);
    for (i = 0; i <= logicdim; i++) {
        printf("[%d] ", P[i]);
    }
    printf("\n");
    free(P);
    return 0;
}
