#include <stdio.h>

typedef struct spesa {
    int id;
    char tipo_spesa[1024];
    float importo;
} Spesa;


typedef struct rimborso {
    int id;
    Spesa *spese;
    int logic_dim;
} Rimborso;


int main() {
    
    return 0;
}
