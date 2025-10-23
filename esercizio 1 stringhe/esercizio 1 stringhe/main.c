#include <stdio.h>
#include "MyLib.h"
#include <string.h>

int conc(char a[], char b[], char c[]) {
    int n = 0;
    
    while (*a != '\0') {
        *c = *a;
        c++;
        a++;
        n++;
    }
    while (*b != '\0') {
        *c = *b;
        c++;
        b++;
        n++;
    }
    *c = '\0';
    return n;
}



int main() {
    char a[] = "ciao ";
    char b[] = "bello!";
    char c[128];
    int n;
    
    n = conc(a, b, c);
    printf("%s ", c);
    printf("%d", n);
    
    return 0;
}
