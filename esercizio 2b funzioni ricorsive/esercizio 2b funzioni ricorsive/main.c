#include <stdio.h>

double f(double a, int n) {
    int i;
    double result = 0;
    
    for (i = 1; i <= n; i++) {
        result = result + (a-(i/a));
    }
    return result;
}



int main() {
    double a, result;
    int n;
    
    printf("Inserire il numero a : ");
    scanf("%lf", &a);
    printf("Inserire il numero n : ");
    scanf("%d", &n);
    
    result = f(a, n);
    printf("Il risultato della sommatoria è : %lf", result);
    return 0;
}
