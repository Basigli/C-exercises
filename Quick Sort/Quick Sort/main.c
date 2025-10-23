#include <stdio.h>
#include "Quick Sort.h"
#include "MyLib.h"
#define DIM 10


int main() {
    int padella[DIM];
    int logic_dim = input_array(padella, DIM);
    quick_sort(padella, logic_dim);
    int i;
    for (i = 0; i <= logic_dim; i++) {
        printf("%d ", padella[i]);
    }
    printf("\n");
    
    return 0;
}


