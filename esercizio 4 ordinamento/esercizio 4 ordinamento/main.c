#include <stdio.h>
#include "Merge Sort.h"
#define error -2
#define MAXDIM 3





void insertData(Stazione Data[], int Dim){
    int i;
    for (i = 0; i <= Dim - 1; i++) {
        printf("Inserire nome località %d : ", i + 1);
        scanf("%s", Data[i].nome);
        printf("Inserire quantità di neve in cm : ");
        scanf("%d", &(Data[i].neve));
    }
}


int main() {
    Stazione Data[MAXDIM];
    Stazione DataT[MAXDIM];
    insertData(Data, MAXDIM);
    merge_sort(Data, MAXDIM - 1, DataT);
    
    int i;
    for(i = 0; i < MAXDIM; i++) {
        printf("(%s : %d)\n", Data[i].nome, Data[i].neve);
    }
    return 0;
}
