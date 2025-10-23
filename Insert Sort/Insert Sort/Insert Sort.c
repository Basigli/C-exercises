#include "Insert Sort.h"

void insOrd(TYPE A[], int k){
    int i = k - 1;
    int x = A[k];
    
    while ((i >= 0) && (x < A[i] )){
        A[i + 1] = A[i];
        i--;
    }
    A[i + 1] = x;
}


void insert_sort(TYPE A[], int logic_dim){
    int k;
    for (k = 1; k <= logic_dim; k++) {
        insOrd(A, k);
    }
}
