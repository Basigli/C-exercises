//Gabriele Basigli 0000977227
#include "banca.h"



Loan leggiUnLoan(FILE * fp) {
    Loan l;
    if (feof(fp)) {
        l.ID = 0;
        return l;
    }
    else {
        fscanf(fp, "%d ", &l.ID);
        fReadChar(l.cognome, ';', fp, 2048);
        fReadChar(l.nome, ';', fp, 2048);
        fscanf(fp, "%f", &l.importo);
    }
    return l;
}

Loan * leggiLoanAttivi(char fileName[], int * dim) {
    FILE *fp;
    Loan *loanAttivi;
    Loan l;
    int n = 0;
    if((fp = fopen(fileName, "r")) == NULL) {
        *dim = 0;
        return NULL;
    }
    l = leggiUnLoan(fp);
    
    while (l.ID != 0) {
        if (strcmp(l.cognome, "ESTINTO") != 0) {
            n++;
        }
        l = leggiUnLoan(fp);
    }
    rewind(fp);
    loanAttivi = (Loan *)malloc(n*sizeof(Loan));
    n = 0;
    l = leggiUnLoan(fp);
    while (l.ID != 0) {
        if (strcmp(l.cognome, "ESTINTO") != 0) {
            loanAttivi[n] = l;
            n++;
        }
        l = leggiUnLoan(fp);
    }
    *dim = n - 1;
    fclose(fp);
    return loanAttivi;
}

void ordina(Loan elenco[], int dim) {
    insert_sort(elenco, dim);
}


List estrai(Loan elenco[], int dim, char cognome[], char nome[]) {
    List l = emptylist();
    int i;
    for (i = 0; i <= dim; i++) {
        if ((strcmp(elenco[i].cognome, cognome) == 0)&&(strcmp(elenco[i].nome, nome) == 0)) {
            l = cons(elenco[i], l);
        }
    }
    return l;
}

void espo(Loan elenco[], int dim) {
    int i, j;
    float tot = 0;
    for (i = 0; i <= (dim - 1); i++) {
        for (j = 0; j <= (dim - 1); j++) {
            if ((strcmp(elenco[i].cognome, elenco[j].cognome) == 0)&&(strcmp(elenco[i].nome, elenco[j].nome) == 0)) {
                tot = tot + elenco[j].importo;
            }
            else {
                tot = elenco[i].importo;
            }
        }
        printf("------------------------------------------\n");
        printf("Individuo : %s %s\n", elenco[i].cognome, elenco[i].nome);
        printf("Totale : %.2f €\n", tot);
    }
}

