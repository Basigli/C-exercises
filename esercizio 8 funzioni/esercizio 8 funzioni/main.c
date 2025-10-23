#include <stdio.h>
#include <math.h>
double perimetro(double a, double b, double c) {
    double perimetro;
    perimetro = a + b + c;
    return perimetro;
}

double area(double a, double b, double c) {
    double area;
    double p;
    p = (perimetro(a, b, c))/2.0;
    area = sqrt(p*(p - a)*(p - b)*(p - c));
    return area;
}



int main() {
    double a, b, c, P, A;
    printf("Inserire misura lato a : ");
    scanf("%lf", &a);
    printf("Inserire misura lato b : ");
    scanf("%lf", &b);
    printf("Inserire misura lato c : ");
    scanf("%lf", &c);
    P = perimetro(a, b, c);
    A = area(a, b, c);
    printf("Perimetro : %lf   Area : %lf \n", P, A);
    return 0;
}
