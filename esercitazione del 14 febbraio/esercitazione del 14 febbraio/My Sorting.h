#ifndef My_Sorting_h
#define My_Sorting_h

#include <stdio.h>
#include "element.h"
#include <string.h>
#define TYPE Acquisto //cambiare qui per utilizzare elementi di diverso tipo


void scambio(TYPE *a, TYPE *b);
int max_index(TYPE A[], int logic_dim);
void insOrd(TYPE A[], int k);
void merge(TYPE A[], int first_1, int first_2, int last, TYPE AOUT[]);
void merge_sortR(TYPE A[], int first, int last, TYPE AOUT[]);
void quick_sortR(TYPE A[], int first, int last);

int compare (Acquisto a1, Acquisto a2);
void naive_sort(TYPE A[], int logic_dim);
void bubble_sort(TYPE A[], int logic_dim);
void insert_sort(TYPE A[], int logic_dim);
void merge_sort(TYPE A[], int logic_dim, TYPE AOUT[]);
void quick_sort(TYPE A[], int logic_dim);

#endif
