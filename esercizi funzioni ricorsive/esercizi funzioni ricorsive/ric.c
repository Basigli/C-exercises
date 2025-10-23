#include "ric.h"
//Esercizio 1
//Stampa ricorsivamente la somma dei numeri compresi tra 0 e x
int ric(int x) {
    if (x == 0) {
        return x;
    }
    else {
        return x + ric(x - 1);
    }
}

//Esercizio 2
double f2(double a, int n) {
    if (n == 1) {
        return (a-(n/a));
    }
    else {
        return (a-(n/a)) + f2(a, n - 1);
    }
    
}

//Esercizio 5
//MCD tra due numeri interi
//MCD(m,n) = m      se m == n
//MCD(m,n) = MCD(m-n, n)      se m > n
//MCD(m,n) = MCD(m, n-m)      se m < n

int MCD(int m, int n) {
    if (m == n) {
        return m;
    }
    if (m > n) {
        return MCD(m - n, n);
    }
    if (m < n) {
        return MCD(m, n - m);
    }
    return 0;
}
