#include <stdio.h>
#include "bar.h"

int main() {
    Ingrediente *ingredienti;
    List panini = emptylist();
    int dim = 0;
    ingredienti = leggiIng("ingredienti.txt", &dim);
    ordina(ingredienti, dim);
    stampa(ingredienti, dim);
    
    panini = leggiPanini("panini.txt", ingredienti, dim);
    eliminaDup(panini);
    showList(panini);
    freelist(panini);
    free(ingredienti);
    return 0;
}
