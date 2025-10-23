#include "Merge Sort.h"

int compare(Stazione s1, Stazione s2) {
    if (s1.neve < s2.neve){
        return -1;
    }
    if (s1.neve > s2.neve) {
        return 1;
    }
    if (s1.neve == s2.neve) {
        return 0;
    }
    else {
        return error;
    }
}

//Funzione di interfaccia con l'utente
void merge_sort(TYPE A[], int logic_dim, TYPE AOUT[]) {
    merge_sortR(A, 0, logic_dim, AOUT);
}

//----------------------------------------------------------------------------------------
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
//----------------------------------------------------------------------------------------

//----------------------------------------------------------------------------------------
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
