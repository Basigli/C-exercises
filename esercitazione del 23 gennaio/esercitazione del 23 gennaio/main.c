//Gabriele Basigli 0000977227
#include <stdio.h>
#include "banca.h"


int main() {
    Loan *debiti;
    int dim;
    char cognome[2048];
    char nome[2048];
    List l = emptylist();
    debiti = leggiLoanAttivi("prestiti.txt", &dim);
    ordina(debiti, dim - 1);
    printf("Inserire cognome : ");
    readChar('\n', cognome, 2048);
    printf("Inserire nome : ");
    readChar('\n', nome, 2048);
    l = estrai(debiti, dim, cognome, nome);
    espo( debiti, dim);
    free(debiti);
    freelist(l);
    return 0;
}
