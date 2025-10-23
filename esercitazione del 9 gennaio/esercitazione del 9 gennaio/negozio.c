//
#include "negozio.h"

Set leggiUnSet(FILE *fp) {
    Set s;
    
    if (fscanf(fp, "%d %s %c %d %f", &s.ID, s.contenuto, &s.tipo, &s.n_scatole, &s.costo) == 5) {
        replaceObj(s.contenuto, 2048, '_', ' ');

    }
    else {
        s.ID = -1000;
    }
    return s;
}

List leggiTuttiSet(char fileName[]) {
    FILE *fp;
    List l = emptylist();
    Set temp;
    if((fp = fopen(fileName, "r")) == NULL) {
        printf("Errore nella lettura del file!\n");
        return l;
    }
    
    temp = leggiUnSet(fp);
    while (temp.ID != -1000) {
        l = cons(temp, l);
        temp = leggiUnSet(fp);
    }
    return l;
}

Complex leggiUnComplex(FILE *fp) {
    Complex c;
    int temp = 0;
    int i = 0;
    if (!feof(fp)) {
        fscanf(fp, "%d", &c.ID);
        fscanf(fp, "%d", &temp);
        while (temp != -1000) {
            c.ID_simple_set[i] = temp;
            fscanf(fp, "%d", &temp);
            i++;
        }
        c.n_simple_set = i - 1;
    }
    else {
        c.ID = -1000;
    }
    return c;
}

Complex trovaComplex(char fileName[], int target) {
    FILE *fp;
    Complex c;
    Complex temp;
    int trovato = 0;
    if((fp = fopen(fileName, "r")) == NULL) {
        printf("Errore nella lettura del file!\n");
        c.ID = -1000;
        return c;
    }
    temp = leggiUnComplex(fp);
    while (temp.ID != -1000 && !trovato) {
        if (temp.ID == target) {
            trovato = 1;
        }
        else {
            temp = leggiUnComplex(fp);
        }
    }
    if (trovato == 0) {
        c.ID = -1000;
    }
    else {
        c = temp;
    }
    quick_sort(c.ID_simple_set, c.n_simple_set);
    return c;
}

int disp(List elenco, int target, char fileName[]) {
    int trovato = 0;
    int i;
    int result = 0;
    Complex c;
    while ((!empty(elenco)) && (!trovato)) {
        if (head(elenco).ID == target) {
            if (head(elenco).n_scatole > 0) {
                trovato = 1;
            }
            else {
                if (head(elenco).tipo == 'S') {
                    trovato = 0;
                }
                else if (head(elenco).tipo == 'C'){
                    c = trovaComplex("complessi.txt", target);
                    for (i = 0; i <= c.n_simple_set; i++) {
                        result = result * disp(elenco, c.ID_simple_set[i], fileName);
                    }
                    if (result == 0) {
                        trovato = 0;
                    }
                }
            }
        }
        else {
            elenco = tail(elenco);
        }
    }
    return trovato;
}
