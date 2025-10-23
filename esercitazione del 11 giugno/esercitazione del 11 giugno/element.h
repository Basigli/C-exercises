#ifndef element_h
#define element_h
#include <stdlib.h>
#include <string.h>

typedef struct pasta {
    float costo;
    char tipo_pasta[256];
    int calorie;
} Pasta;

typedef struct ordine {
    char ingrediente[128];
    int numero_paste;
} Ordine;

typedef Pasta Element;     

#endif

