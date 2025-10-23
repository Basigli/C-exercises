#ifndef bar_h
#define bar_h

#include <stdio.h>
#include "element.h"
#include "My List.h"
#include "My Sorting.h"
#include "My Input.h"

List leggiPaste(char fileName[]);
Ordine *leggiOrdini(char fileName[], int *dim);
void ordina(Ordine o[], int dim);
Boolean soddisfacibile(List paste, Ordine unOrdine);
#endif
