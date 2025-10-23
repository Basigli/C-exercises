#include <stdio.h>
#include <math.h>
#define NONVALIDO 1
#define DEG 2
#define OK 0


int codice_errore (float a, float b, float c) {
    if (a > b + c) {
        return NONVALIDO;
    }
    if (b > a + c) {
        return NONVALIDO;
    }
    if (c > a + b) {
        return NONVALIDO;
    }
    if ((a < 0)||(b < 0)||(c < 0)) {
        return NONVALIDO;
    }
    
    if (a == b + c) {
        return DEG;
    }
    if (b == a + c) {
        return DEG;
    }
    if (c == a + b) {
        return DEG;
    }
    if ((a == 0)||(b == 0)||(c == 0)) {
        return DEG;
    }
    else {
        return OK;
    }
}



void area_perimetro_trig(double a , double b, double c, double *area, double *perimetro) {
    double s;
    *perimetro = a + b + c;
    s = *perimetro / 2.0;
    *area = sqrt(s*(s - a)*(s - b)*(s - c));
    
}


int main() {
    double a, b, c, area, perimetro;
    printf("Inserire lato a : ");
    scanf("%lf", &a);
    printf("Inserire lato b : ");
    scanf("%lf", &b);
    printf("Inserire lato c : ");
    scanf("%lf", &c);
    if ((codice_errore(a, b, c)) == OK) {
        area_perimetro_trig(a, b, c, &area, &perimetro);
        printf("Perimetro : %.2lf Area : %.2lf\n", perimetro, area);
    }
    if ((codice_errore(a, b, c)) == NONVALIDO) {
        printf("ERRORE : triangolo non valido\n");
    }
    if ((codice_errore(a, b, c)) == DEG) {
        printf("ERRORE : triangolo degenere\n");
    }
    return 0;
}
