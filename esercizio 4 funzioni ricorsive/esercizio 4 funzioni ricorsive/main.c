#include <stdio.h>

//Last In First Out

int invchar() {
    char c;
    int count = 0;
    
    c = getchar();
    if (c == '\n') {
        return 0;
    }
    else {
        count = invchar();
        printf("%c", c);
        return count = count + 1;
    }
    
}

int main() {
    int count = 0;
    count = invchar();
    printf(" %d", count);
    return 0;
}
