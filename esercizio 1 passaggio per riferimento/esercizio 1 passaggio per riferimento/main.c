#include <stdio.h>
#include <math.h>


void converti_complex(double re, double im, double *modulo, double *argomento){
    *modulo = sqrt(re * re + im * im);
    *argomento = atan2(im, re);
}


int main() {
    double re, im;
    double modulo, argomento;
    printf("Insersire parte reale : ");
    scanf("%lf", &re);
    printf("Insersire parte immaginaria: ");
    scanf("%lf", &im);
    converti_complex(re, im, &modulo, &argomento);
    printf("Modulo : %lf    Argomento : %lf\n", modulo, argomento);
    return 0;
}
