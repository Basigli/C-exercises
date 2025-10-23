#include "Bubble Sort.h"
#define TYPE int


void scambio(TYPE *a, TYPE *b) {
    TYPE t = 0;
    t = *a;
    *a = *b;
    *b = t;
}


void bubble_sort(TYPE A[], int logic_dim) {
    
    int dim = logic_dim;
    int i;
    do {
        for (i = 0; i <= dim - 1; i++) {
            if (A[i] > A[i + 1]) {
                scambio(&A[i], &A[i + 1]);
            }
        }
        dim--;
    }
    while (dim > 0);
}


