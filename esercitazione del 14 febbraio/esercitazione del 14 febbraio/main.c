//Basigli Gabriele NUMERO_MATRICOLA
#include <stdio.h>
#include "element.h"
#include "crediti.h"
#include <stdlib.h>
#include <string.h>

int main() {
    int dim = 0;
    Acquisto *a;
    List spese = emptylist();
    
    a = leggiCrediti("credito.txt", &dim);
    spese = trovaArticoli(a, dim, "Marposs");
    stampaCrediti(a, dim);
    totali(a, dim);
    return 0;
}
