#include <stdio.h>
#include <math.h>

float ipotenusa(float a, float b){
    float ip;
    ip = sqrt(a*a + b*b);
    return ip;
}

int main() {
    float a, b, ip;
    printf("Inserire il primo cateto : ");
    scanf("%f", &a);
    printf("Inserire il secondo cateto : ");
    scanf("%f", &b);
    if ((a > 0)&&(b > 0)){
        ip = ipotenusa(a, b);
        printf("L'ipotenusa è : %f\n", ip);
    }
    else {
        printf("Il valore dei cateti deve positivo!\n");
    }
    
    return 0;
}
