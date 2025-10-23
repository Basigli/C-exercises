//Basigli Gabriele 0000977227 Modulo 1
#ifndef element_h
#define element_h

typedef struct pasto {
    int ID;
    int n_primi;
    int n_secondi;
    int n_frutta;
    int n_contorni;
    int n_dolci;
} Pasto;

typedef struct tariffa {
    char pietanza[2048];
    float costo;
} Tariffa;






#endif
