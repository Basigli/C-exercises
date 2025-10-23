#ifndef element_h
#define element_h

typedef struct ingrediente {
    char nome_ingr[64];
    int quant;
    float costo;
} Ingrediente;

typedef struct panino {
    char nome_cli[64];
    Ingrediente ingredienti[3];
    int num_ingr;
} Panino;

typedef Panino Element;

#endif
