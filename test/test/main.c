#include <stdio.h>


void readChar (char end, char string[], int DIM){
    char c;
    int i = 0;
    c = getchar();
    
    while (c != end && i <= DIM - 1){

        string[i] = c;
        c = getchar();
        i++;
    }
    string[i] = '\0';
}

int main() {
    char wow[11];
    readChar('\n', wow, 10);
    printf("%s\n", wow);
    
    return 0;
}
