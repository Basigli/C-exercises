#ifndef element_h
#define element_h

typedef struct ingrediente {
    char nomeIngrediente[25];
    double prezzo;
} Ingrediente;

typedef struct pizza {
    char nomeCliente[65];
    int nIngredienti;
    Ingrediente ingredienti[10];
} Pizza;


typedef Ingrediente Element;

#endif
