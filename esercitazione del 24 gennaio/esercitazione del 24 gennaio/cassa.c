//Basigli Gabriele 0000977227 Modulo 1
#include "cassa.h"

void iniz(Pasto *p) {
    p -> n_primi = 0;
    p -> n_secondi = 0;
    p -> n_frutta = 0;
    p -> n_contorni = 0;
    p -> n_dolci = 0;
}

Pasto *leggiPasti(char fileName[], int *dim) {
    FILE *fp;
    Pasto p;
    Pasto *pasti;
    int tempID = 0;
    char tempChar[2048];
    int n = 0;
    int end = 0;
    if((fp = fopen(fileName, "r")) == NULL) {
        printf("Errore nella lettura del file!\n");
        *dim = 0;
        return NULL;
    }
    
    while (fscanf(fp, "%d", &tempID) == 1) {
        end = 0;
        while ((!end) && (fscanf(fp, "%s", tempChar)) && (!feof(fp))) {
            if (strcmp(tempChar, "@@@") == 0) {
                n++;
                end = 1;
            }
        }
    }
    rewind(fp);
    pasti = (Pasto*)malloc(n*sizeof(Pasto));
    n = 0;
    iniz(&p);
    while (fscanf(fp, "%d", &p.ID) == 1) {
        end = 0;
        while ((!end) && (fscanf(fp, "%s", tempChar)) && (!feof(fp))) {
            if (strcmp(tempChar, "@@@") == 0) {
                end = 1;
            }
            if (strcmp(tempChar, "primo") == 0) {
                (p.n_primi)++;
            }
            if (strcmp(tempChar, "secondo") == 0) {
                (p.n_secondi)++;
            }
            if (strcmp(tempChar, "frutta") == 0) {
                (p.n_frutta)++;
            }
            if (strcmp(tempChar, "contorno") == 0) {
                (p.n_contorni)++;
            }
            if (strcmp(tempChar, "dolce") == 0) {
                (p.n_dolci)++;
            }
            if (end == 1) {
                pasti[n] = p;
                n++;
                iniz(&p);
            }
        }
    }
    *dim = n;
    return pasti;
}

void stampaPasti(Pasto elenco[], int dim) {
    if (dim > 0) {
        printf("------------------------\n");
        printf("ID : %d\n", elenco[0].ID);
        printf("Primi : %d\n", elenco[0].n_primi);
        printf("Secondi : %d\n", elenco[0].n_secondi);
        printf("Frutta : %d\n", elenco[0].n_frutta);
        printf("Contorno : %d\n", elenco[0].n_contorni);
        printf("Dolce : %d\n", elenco[0].n_dolci);
        stampaPasti(elenco + 1, dim - 1);
    }
}
