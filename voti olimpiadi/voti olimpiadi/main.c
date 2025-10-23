#include <stdio.h>

int main() {
    double voto1, voto2, voto3, voto4;
    double media, max;
    printf("Inserire il primo voto: ");
    scanf("%lf", &voto1);
    max = voto1;
    if ((voto1 < 0)||(voto1 > 10)){
        return 0;
    }
    printf("Inserire il secondo voto: ");
    scanf("%lf", &voto2);
    if ((voto2 < 0)||(voto2 > 10)){
        return 0;
    }
    if (voto2 > max){
        max = voto2;
    }
    printf("Inserire il terzo voto: ");
    scanf("%lf", &voto3);
    if ((voto3 < 0)||(voto3 > 10)){
        return 0;
    }
    if (voto3 > max) {
        max = voto3;
    }
    printf("Inserire il quarto voto: ");
    scanf("%lf", &voto4);
    if ((voto4 < 0)||(voto4 > 10)){
        return 0;
    }
    if (voto4 > max) {
        max = voto4;
    }
    media = ((voto1 + voto2 + voto3 + voto4) - max) / 3;
    printf("La media è : %lf \n", media);
    return 0;
}
