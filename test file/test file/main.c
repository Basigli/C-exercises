#include <stdio.h>
#include <stdlib.h>
int main(int argc, const char * argv[]) {
    char nomeFile[] = "test.txt";
    
    if(fopen(nomeFile, "r") == NULL) {
        return 0;
    }
    printf("File bello!");
    
    
    return 0;
}
