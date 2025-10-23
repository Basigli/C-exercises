#include <stdio.h>
#define TYPE Stazione
#define error -2

typedef struct stazione {
    char nome[21];
    int neve;
} Stazione;


void merge_sort(TYPE A[], int logic_dim, TYPE AOUT[]);
void merge_sortR(TYPE A[], int first, int last, TYPE AOUT[]);
void merge(TYPE A[], int first_1, int first_2, int last, TYPE AOUT[]);
int compare(Stazione s1, Stazione s2);

    
    
