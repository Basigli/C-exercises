//Basigli Gabriele 0000977227 modulo2
//La seguente libreria contiene 5 algoritmi di ricerca :
//NAIVE SORT - BUBBLE SORT - INSERT SORT - MERGE SORT - QUICK SORT

#include "My Sorting.h"


//NAIVE SORT
//----------------------------------------------------------------
void scambio(TYPE *a, TYPE *b) {    //funzione che sbambia due elementi
    TYPE t;
    t = *a;
    *a = *b;
    *b = t;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
int max_index(TYPE A[], int logic_dim) {    //funzione che trova l'indice massimo
    int i;
    int max = 0;
    for (i = 0; i <= logic_dim; i++) {
        if (compare(A[i], A[max]) > 0) {
            max = i;
        }
    }
    return max;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
void naive_sort(TYPE A[], int logic_dim) {  //funzione di ordinamento
    int dim = logic_dim;                    //richiede in ingresso in vettore da ordinare
    int index = 0;                          //e la dimensione logica di quest'ultimo
    
    do {
        index = max_index(A, dim);
        scambio(&A[dim], &A[index]);
        dim--;
    }
    while (dim > 0);
}
//----------------------------------------------------------------


//BUBBLE SORT
//----------------------------------------------------------------
void bubble_sort(TYPE A[], int logic_dim) {  //richiede in ingresso in vettore da ordinare
    int dim = logic_dim;                     //e la dimensione logica di quest'ultimo
    int i;
    do {
        for (i = 0; i <= dim - 1; i++) {
            if (compare(A[i], A[i + 1]) > 0) {
                scambio(&A[i], &A[i + 1]);
            }
        }
        dim--;
    }
    while (dim > 0);
}
//----------------------------------------------------------------


//INSERT SORT
//----------------------------------------------------------------
void insOrd(TYPE A[], int k){
    int i = k - 1;
    TYPE x = A[k];
    
    while ((i >= 0) && (compare(x,  A[i]) < 0)){
        A[i + 1] = A[i];
        i--;
    }
    A[i + 1] = x;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
void insert_sort(TYPE A[], int logic_dim){   //richiede in ingresso in vettore da ordinare
    int k;                                   //e la dimensione logica di quest'ultimo
    for (k = 1; k <= logic_dim; k++) {
        insOrd(A, k);
    }
}
//----------------------------------------------------------------


//MERGE SORT
//----------------------------------------------------------------
//Funzione con interfaccia più comoda
void merge_sort(TYPE A[], int logic_dim, TYPE AOUT[]) {  //richiede anche un array
    merge_sortR(A, 0, logic_dim, AOUT);                  //di appoggio 
}
//----------------------------------------------------------------
//funzione che confronta e ricompone l'array ordinato
void merge(TYPE A[], int first_1, int first_2, int last, TYPE AOUT[]) {
    int i = first_1;
    int j = first_2;
    int k = first_1;
    while ((i <= first_2 - 1) && (j <= last)) {
        if (compare(A[i], A[j]) < 0) {
            AOUT[k] = A[i];
            i++;
        }
        else {
            AOUT[k] = A[j];
            j++;
        }
        k++;
    }
    while (i <= first_2 - 1) {       //metto insieme il nuovo array
        AOUT[k] = A[i];
        i++;
        k++;
    }
    while (j <= last) {
        AOUT[k] = A[j];
        j++;
        k++;
    }
    for (i = first_1; i <= last; i++) {
        A[i] = AOUT[i];
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//funzione che suddivide gli array
//richiede in ingresso : un array iniziale sui cui eseguire l'ordinamento
//                       l'inizio e la fine di quell'array e un array in cui verrà salvato
//                       il risultato finale
void merge_sortR(TYPE A[], int first, int last, TYPE AOUT[]) {
    int mid;
    if (first < last) {
        mid = (first + last) / 2;
        merge_sortR(A, first, mid, AOUT);        //Richiamo ricorsivamente la funzione
        merge_sortR(A, mid + 1, last, AOUT);     //per suddividere ulteriormente gli array
        merge(A, first, mid + 1, last, AOUT);
    }
}
//----------------------------------------------------------------


//QUICK SORT
//----------------------------------------------------------------
//funzione con interfaccia più comoda
void quick_sort(TYPE A[], int logic_dim) {
    quickSort(A, 0, logic_dim);
}
//----------------------------------------------------------------
//----------------------------------------------------------------
int partition (TYPE A[], int low, int high) { 
    TYPE pivot = A[high];    // pivot
    int i = (low - 1);
    int j;
    for (j = low; j <= high - 1; j++) {   //scorro l'array in avanti
        if (compare(A[j], pivot) < 0) { 
            i++;                          
            scambio(&A[i], &A[j]); 
        } 
    } 
    scambio(&A[i + 1], &A[high]); 
    return (i + 1); 
} 
//----------------------------------------------------------------
void quickSort(TYPE A[], int low, int high) { 
    if (low < high) { 
        int pi = partition(A, low, high); 
        quickSort(A, low, pi - 1); 
        quickSort(A, pi + 1, high); 
    } 
} 
//----------------------------------------------------------------


//Funzione generale per comparare due elementi
//----------------------------------------------------------------
int compare(TYPE a, TYPE b) {
    int out = 0;
    if (a < b) {
        out = -1;       //Mettere 1 per ordinare in modo decrescente
    }
    if (a > b) {
        out = 1;        //Mettere -1 per ordinare in modo decrescente
    }
    /*
    if (out == 0) {
       -- altre azioni qui
        nel caso sia necessario confrontare più elementi
        stesso discorso con il confronto di due stringhe --> utilizzare la strcmp()
    }
     */
    return out;
}
//----------------------------------------------------------------
/*
//----------------------------------------------------------------
void quick_sortR(TYPE A[], int first, int last) {
    int i;
    int j;
    int ipivot;   //indirizzo pivot
    TYPE pivot;
    
    
    if (first < last) {
        i = first;
        j = last;
        ipivot = last;
        pivot = A[ipivot];            //Come pivot viene scelto l'ultimo elemento
        do {
            while ((i < j) && (compare(A[i], pivot) <= 0)) {          //scorro l'array in avanti
                i++;
            }
            while ((j > i) && (compare(A[i], pivot) >= 0)) {         //scorro l'array all'indietro
                j--;
            }
            if (i < j) {
                scambio(&A[i], &A[j]);
            }
        }
        while (i < j);
        
        if ((i != ipivot) && (compare(A[i], A[ipivot]) != 0)) {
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
//----------------------------------------------------------------
*/

