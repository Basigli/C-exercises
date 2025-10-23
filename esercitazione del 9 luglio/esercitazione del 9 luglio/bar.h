#ifndef bar_h
#define bar_h

#include <stdio.h>
#include "element.h"
#include <stdlib.h>
#include <string.h>
#include "My Sorting.h"
#include "My List.h"

Ingrediente * leggiIng(char fileName[], int *dim);
void stampa(Ingrediente ingredienti[], int dim);
Ingrediente trova(Ingrediente ingredienti[], int dim, char nome[]);
void ordina(Ingrediente ingredienti[], int dim);
List leggiPanini(char fileName[], Ingrediente ingredienti[], int dim);
List eliminaDup(List panini);
#endif
