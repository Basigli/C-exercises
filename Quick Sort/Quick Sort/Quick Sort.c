#include "Quick Sort.h"


void scambio(TYPE *a, TYPE *b) {
    TYPE t = 0;
    t = *a;
    *a = *b;
    *b = t;
}


//funzione che si interfaccia con l'utente
void quick_sort(TYPE A[], int logic_dim) {
    quick_sortR(A, 0, logic_dim);
}


void quick_sortR(TYPE A[], int first, int last) {
    int i;
    int j;
    int pivot;
    int ipivot;   //indirizzo pivot
    
    if (first < last) {
        i = first;
        j = last;
        ipivot = last;
        pivot = A[ipivot];            //Come pivot viene scelto l'ultimo elemento
        do {
            while ((i < j) && (A[i] <= pivot)) {          //scorro l'array in avanti
                i++;
            }
            while ((j > i) && (A[i] >= pivot)) {         //scorro l'array all'indietro
                j--;
            }
            if (i < j) {
                scambio(&A[i], &A[j]);
            }
        }
        while (i < j);
        
        if ((i != ipivot) && (A[i] != A[ipivot])) {
            scambio(&A[i], &A[ipivot]);                 //Posizionamento del pivot
            ipivot = i;
        }
            
        if (first < ipivot - 1) {
            quick_sortR(A, first, ipivot - 1);
        }
        if (ipivot + 1 < last) {
            quick_sortR(A, ipivot + 1, last);
        }
    }
}
