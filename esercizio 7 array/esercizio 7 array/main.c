#include <stdio.h>
#define dim 3

//brutta soluzione, utilizzare un ciclo solo!
int main() {
    int v1[dim];
    int v2[dim];
    int v3[2 * dim];
    int i, j, k;
    
    
    for (i = 0; i <= dim - 1; i++) {
        printf("Inserire elemento vettore 1 : ");
        scanf("%d", &v1[i]);
    }
    for (j = 0; j <= dim - 1; j++) {
        printf("Inserire elemento vettore 2 : ");
        scanf("%d", &v2[i]);
    }
    
    i = 0;
    j = 0;
    
    for (k = 0; k <= 2 * dim; k++) {
        if ((k == 0)||((k % 2) == 0)) {
            v3[k] = v1[i];
            i++;
        }
        else {
            v3[k] = v1[j];
            j++;
        }
        printf("%d", v3[k]);
    }
    
    return 0;
}
