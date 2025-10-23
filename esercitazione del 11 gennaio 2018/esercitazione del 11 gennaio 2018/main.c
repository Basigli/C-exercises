//Basigli Gabriele 0000977227 Modulo 2 
#include <stdio.h>
#include "catene.h"
int main() {
    Catena *catene;
    int dim = 0;
    int diametro = 0, larghezza = 0;
    List l = emptylist();
    List ricerca = emptylist();
    catene = leggiTutte("catene.txt", &dim);
    printf("Elenco catene lette dal file\n");

    stampa(catene, dim);
    
    l = conta(catene, dim);
    printf("---------------------------\n");
    printf("---------------------------\n");
    printf("Numero di catene disponibili\n");
    showList(l);
    
    printf("RICERCA\n");
    printf("Inserire diametro : ");
    scanf("%d", &diametro);
    printf("Inserire larghezza : ");
    scanf("%d", &larghezza);
    ricerca = filtra(diametro, larghezza, l);
    showList(ricerca);
    
    freelist(l);
    freelist(ricerca);

    return 0;
}
