#include <stdio.h>
#include "ric.h"




int main() {
    int m, n;
    //double a;
    printf("Inserire m : ");
    scanf("%d", &m);
    printf("Inserire n : ");
    scanf("%d", &n);
    printf("Risultato : %d\n\n\n", MCD(m, n));
    
    //printf("Inserire a : ");
    //scanf("%lf", &a);
    
    
    //printf("Risultato : %lf\n\n\n", f2(a, n));
    return 0;
}
