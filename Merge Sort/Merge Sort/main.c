#include <stdio.h>
#include "Merge Sort.h"
#include "MyLib.h"
#define DIM 10


int main() {
    int padella[DIM];
    int padellaOut[DIM];
    int logic_dim = input_array(padella, DIM);
    merge_sort(padella, logic_dim, padellaOut);
    int i;
    for (i = 0; i <= logic_dim; i++) {
        printf("%d ", padellaOut[i]);
    }
    printf("\n");
    
    return 0;
}

