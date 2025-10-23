#include <stdio.h>
#include "myMath.h"
#define maxval 2

int main() {
    int max = 0, min = 0, i, a;
    do {
        for (i = 1; i <= (maxval); i++){
            printf("Inserire il valore %d : ", i );
            scanf("%d", &a);
            max = my_max(a, max);
            min = my_min(a, min);
        }
    }
    while ((max - min) > 10);
    
    return 0;
}
