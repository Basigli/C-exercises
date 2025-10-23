#include <stdio.h>

int main() {
    double a, b;
    char operatore;
    int i = 1;
    while (i > 0){
        scanf("%lf %c %lf", &a, &operatore, &b);
        switch (operatore){
            case '+':
                printf(" = %lf \n", a + b);
                break;
            case '-':
                printf(" = %lf \n", a - b);
                break;
            case '*':
                printf(" = %lf \n", a * b);
                break;
            case '/':
                printf(" = %lf \n", a / b);
                break;
        }
    }
    return 0;
}
