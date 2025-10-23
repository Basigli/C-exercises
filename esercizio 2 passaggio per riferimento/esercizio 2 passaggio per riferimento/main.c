#include <stdio.h>

void somma_complex(double a1, double a2, double b1, double b2, double *somma_re, double *somma_im){
    *somma_re = a1 + a2;
    *somma_im = b1 + b2;
    return;
}




int main() {
    double a1, a2, b1, b2, somma_re, somma_im;
    printf("Inserire parte reale n1 : ");
    scanf("%lf", &a1);
    printf("Inserire parte immaginaria n1 : ");
    scanf("%lf", &b1);
    printf("Inserire parte reale n2 : ");
    scanf("%lf", &a2);
    printf("Inserire parte immaginaria n2 : ");
    scanf("%lf", &b2);
    somma_complex(a1, a2, b1, b2, &somma_re, &somma_im);
    printf("La somma dei 2 numeri è : %lf %lf\n", somma_re, somma_im);
  return 0;
}
