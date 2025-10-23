#include "palazzo.h"

List eseguiOrdine(List paste, Ordine unOrdine) {
    Pasta p;
    List temp = paste;
    int trovato = 0;
    if (soddisfacibile(paste, unOrdine) == true) {
        while (!empty(temp) && !trovato) {
            if (strstr(head(temp).tipo_pasta, unOrdine.ingrediente) != NULL) {
                strcpy(p.tipo_pasta, head(temp).tipo_pasta);
                temp = delete_el(p, temp);
            }
            else {
                temp = tail(temp);
            }
        }
    }
    else {
        return paste;
    }
    return paste;
}
