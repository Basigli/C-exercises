//
#include <stdio.h>
#include "negozio.h"

int main() {
    int ID = 0;
    List scatole = emptylist();
    scatole = leggiTuttiSet("negozio.txt");
    printf("Inserire ID scatola da cercare : ");
    scanf("%d", &ID);
    if (disp(scatole, ID, "negozio.txt") == 1) {
        printf("Trovato\n");
    }
    else {
        printf("Non trovato\n");
    }
    return 0;
}
