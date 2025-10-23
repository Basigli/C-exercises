#include "palazzo.h"
#define ERRORE -3
#define LOW -5
#define OK 0

Appartamento leggiUnAppartamento(FILE * fp) {
    Appartamento a;
    int i;
    if (fscanf(fp, "%d %c %f %d %d", &a.ID, &a.natura, &a.superficie, &a.piano, &a.n_vani) == 5) {
        for (i = 0; i <= a.n_vani; i++) {
            fscanf(fp, "%f", &a.sup_calp_vano[i]);
        }
        return a;
    }
    else {
        a.ID = -1;
        return a;
    }
}

List leggiTuttiAppartamenti(char fileName[]) {
    FILE *fp;
    List l = emptylist();
    Appartamento temp;
    if((fp = fopen(fileName, "r")) == NULL) {
        printf("Errore nella lettura del file!\n");
        return l;
    }
    temp = leggiUnAppartamento(fp);
    while (temp.ID != -1) {
        l = cons(temp, l);
        temp = leggiUnAppartamento(fp);
    }
    return l;
}

Appartamento *trovaAppartamento(List appartamenti, int pianoMin, float mqMin, int *dim) {
    Appartamento *a;
    List temp = appartamenti;
    int n = 0;
    while (!empty(temp)) {
        if ((head(temp).n_vani >= pianoMin) && (head(temp).superficie >= mqMin)) {
            n++;
            temp = tail(temp);
        }
    }
    temp = appartamenti;
    a = (Appartamento*)malloc(n*sizeof(Appartamento));
    n = 0;
    while (!empty(temp)) {
        if ((head(temp).n_vani >= pianoMin) && (head(temp).superficie >= mqMin)) {
            a[n] = head(temp);
            temp = tail(temp);
            n++;
        }
    }
    *dim = n - 1;
    bubble_sort(a, *dim);
    return a;
}

Offerta leggiUnOfferta(FILE * fp) {
    Offerta o;
    if (!feof(fp)) {
        fscanf(fp, "%d", &o.ID);
        fgetc(fp);              //butto via lo spazio
        fReadChar(o.nome_cognome, '"', fp, 2048);
        fscanf(fp, "%f", &o.val_offerta);
    }
    else {
        o.ID = -1;
    }
    return o;
}

int registraOfferta(int idAppartamento, char cliente[], float importo) {
    FILE *fp;
    if((fp = fopen("offerte.txt", "r+")) == NULL) {
        printf("Errore nella lettura del file!\n");
        return ERRORE;
    }
    int out = 0;
    Offerta o;
    o = leggiUnOfferta(fp);
    while (o.ID != -1) {
        if (o.ID == idAppartamento) {
            if (strstr(o.nome_cognome, cliente) != NULL) {
                printf("Errore : offerta già esistente\n");
                out = ERRORE;
            }
            if (strstr(o.nome_cognome, cliente) == NULL) {
                if (o.val_offerta > importo) {
                    printf("offerta troppo bassa\n");
                    out = LOW;
                }
                else if (o.val_offerta < importo) {
                    fprintf(fp, "%d ", idAppartamento);
                    fprintf(fp, "%c%s%c ", '"', cliente, '"');
                    fprintf(fp, "%f", importo);
                    fprintf(fp, "%c", '\n');
                    out = OK;
                }
            }
        }
        else if (o.ID != idAppartamento){
            fprintf(fp, "%d ", idAppartamento);
            fprintf(fp, "%c%s%c ", '"', cliente, '"');
            fprintf(fp, "%f", importo);
            fprintf(fp, "%c", '\n');
            out = OK;
        }
        o = leggiUnOfferta(fp);
    }
    return out;
}


