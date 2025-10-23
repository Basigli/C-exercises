#include <stdio.h>

double f(double a, int n, int i) {
    double result;
     
    if (i <= n) {
        result = f(a, n, i + 1);
        return result + (a - (i / a));
    }
    else {
        return 0;
    }
}


int main() {
    double a;
    int n;
    int i = 1;
    double result;
    
    printf("Inserire il numero a : ");
    scanf("%lf", &a);
    printf("Inserire in numero i : ");
    scanf("%d", &n);
    result = f(a, n, i);
    printf("Il risultato della sommatoria è : %lf", result);
    
    return 0;
}
