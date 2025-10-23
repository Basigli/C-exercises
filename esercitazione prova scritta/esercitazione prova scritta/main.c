#include <stdlib.h>
#include <stdio.h>

int ric(int c, int i) {
    c = c + i;
    if( c > 5 ) {
        return c;
    }
    else {
        return -1 + ric(c, i);
    }
}


int main() {
printf("%d\n", ric(1,2));
    return 0;
    
}
