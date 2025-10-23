#include <stdio.h>
#include "MyLib.h"

#define DIM 5





int main() {
    int v1[DIM], d1, i;
    
    d1 = input_array(v1, DIM);
    
    for(i = 0; i <= d1 - 1; i++) {
        printf("%d ", v1[i]);
    }
    printf("Dimensione logica : %d\n", d1);
    
    
    return 0;
}
