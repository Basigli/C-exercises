#include <stdio.h>
#include "palazzo.h"
int main() {
    List paste = emptylist();
    Ordine *ordini;
    int dim = 0;
    int i;
    paste = leggiPaste("paste.txt");
    ordini = leggiOrdini("ordini.txt", &dim);
    ordina(ordini, dim);
    for (i = 0; i <= dim ; i++) {
        paste = eseguiOrdine(paste, ordini[i]);
    }
    printf("Paste rimaste : \n");
    showList(paste);
    free(ordini);
    freelist(paste);
    return 0;
}
