//Basigli Gabriele
#ifndef element_h
#define element_h

typedef struct appartamento {
    int ID;
    char natura;            //'R' O 'C'
    float superficie;
    int piano;
    int n_vani;             //max 5
    float sup_calp_vano[5];
} Appartamento;

typedef struct offerta {
    int ID;
    char nome_cognome[2048];
    float val_offerta;
} Offerta;


typedef Appartamento Element; 
#endif
