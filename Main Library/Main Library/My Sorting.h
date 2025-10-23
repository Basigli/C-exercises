//Basigli Gabriele 0000977227 modulo2
#ifndef My_Sorting_h
#define My_Sorting_h
//#define MAX 100
#include <stdio.h>

#define TYPE int //cambiare qui per utilizzare elementi di diverso tipo 


void scambio(TYPE *a, TYPE *b);
int max_index(TYPE A[], int logic_dim);
void insOrd(TYPE A[], int k);
void merge(TYPE A[], int first_1, int first_2, int last, TYPE AOUT[]);
void merge_sortR(TYPE A[], int first, int last, TYPE AOUT[]);
void quick_sortR(TYPE A[], int first, int last);
int compare(TYPE a, TYPE b);

void naive_sort(TYPE A[], int logic_dim);
void bubble_sort(TYPE A[], int logic_dim);
void insert_sort(TYPE A[], int logic_dim);
void merge_sort(TYPE A[], int logic_dim, TYPE AOUT[]);
void quick_sort(TYPE A[], int logic_dim);

void quickSort(TYPE A[], int low, int high);
int partition (TYPE A[], int low, int high);

#endif
