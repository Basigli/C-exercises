#include "Naive Sort.h"
#define TYPE int

void scambio(TYPE *a, TYPE *b) {
    TYPE t = 0;
    t = *a;
    *a = *b;
    *b = t;
}

int max_index(TYPE A[], int logic_dim) {
    int i;
    int max = 0;
    for (i = 0; i <= logic_dim; i++) {
        if (A[i] > A[max]) {
            max = i;
        }
    }
    return max;
}

void naive_sort(TYPE A[], int logic_dim) {
    int dim = logic_dim;
    int index = 0;
    
    do {
        index = max_index(A, dim);
        scambio(&A[dim], &A[index]);
        dim--;
    }
    while (dim > 0);
}

