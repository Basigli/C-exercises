//Basigli Gabriele 0000977227 Modulo 1
#include <stdio.h>
#include "cassa.h"
int main() {
    int dim = 0;
    Pasto *pasti;
    pasti = leggiPasti("cassa.txt", &dim);
    stampaPasti(pasti, dim);
    return 0;
}
