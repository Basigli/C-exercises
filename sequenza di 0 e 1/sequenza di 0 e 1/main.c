//Programma che conta la più lunga sequenza di 0
#include <stdio.h>

int main() {
    int count = 0, maxcount = 0;
    char n;
    do {
        n = getchar();
        getchar();
        if (n == '0') {
            count = count + 1;
            if (count > maxcount) {
                maxcount = count;
                count = 0;
            }
        }
    }
    while ((n == '0')||(n == '1'));
    printf("La sequenza più lunga di zeri è %d\n", maxcount);
}
