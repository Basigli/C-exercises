//Basigli Gabriele 0000977227 modulo2
//La seguente libreria contiene le funzioni per gestire le liste
#include "My List.h"
#include <stdio.h>
#include <stdlib.h>
//----------------------------------------------------------------
//Funzione che restituisce una lista vuota
List emptylist(void) {
    return NULL;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che restituisce true se la lista è vuota e false se non lo è
Boolean empty(List l) {
    if (l == NULL) {
        return true;
    }
    else {
        return false;
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che restituisce il primo elemento della lista (la testa)
Element head(List l)  {
    if (empty(l)) {
        exit(1);
    }
    else {
        return (l -> val);
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che restituisce la coda della lista
List tail(List l) {
    if (empty(l)) {
        exit(1);
    }
    else {
        return (l -> next);
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che alloca un elemento davanti alla lista
List cons(Element el, List l) {
    List t;
    t = (List)malloc(sizeof(item));
    t->val = el;
    t->next = l;
    return(t);  //Restituisce una nuova lista 
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che stampa a video il contenuto di una lista
void showList(List l) {
    while (!empty(l)) {
        printf(IOtype, head(l));
        l = tail(l);
        if (!empty(l)) {
            printf(" -> ");
        }
    }
    printf("\n\n");
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che dealloca dalla memoria una lista
void freelist(List l) {
    List temp;
    while (!empty(l)) {
        temp = l;
        l = tail(l);
        free(temp);
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Predicato che restituisce vero se un elemento dato è presente nella lista
Boolean member(Element el, List l) {
    while (!empty(l)) {
        if (head(l) == el) {
            return true;
        }
        else {
            l = tail(l);
        }
    }
    return false;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che alloca un elemnto in ordine crescente (la lista è supposta ordinata)
List insord_p(Element el, List l) {
    List Pbefore = emptylist();
    List Paux;
    List Pactual = l;
    Boolean found = 0;
    while ((Pactual != NULL) && (!found)) {
        if (el < (Pactual -> val)) {
            found = 1;
        }
        else {
            Pbefore = Pactual;
            Pactual = Pactual -> next;
        }
    }
    Paux = (List)malloc(sizeof(item));
    Paux -> val = el;
    Paux -> next = Pactual;
    if (Pactual == l) {
        return l;
    }
    else {
        Pbefore -> next = Paux;
        return l;
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che restituisce la lunghezza della lista
int length(List l) {
    int counter = 0;
    while (!empty(l)) {
        counter++;
        l = tail(l);
    }
    return counter;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che date due liste restituisce una lista che è concatenamento delle due
List append(List l1, List l2) {
    if (empty(l1)) {
        return l2;
    }
    else {
        return cons(head(l1), append(tail(l1), l2));
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che restituisce il rovesciamento della lista che riceve in ingresso
List reverse(List l) {
    if (empty(l)) {
        return emptylist();
    }
    else
        return append(reverse(tail(l)), cons(head(l), emptylist()));   //Restituisce una nuova lista
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che copia la lista in un'altra
List copy(List l) {
    if (empty(l)) {
        return l;
    }
    else {
        return cons(head(l), copy(tail(l)));        //Restituisce una nuova lista
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che cancella un elemento dalla lista
List delete_el(Element el, List l) {
    if (empty(l)) {
        return l;
    }
    else {
        if (el == head(l)) {
            return tail(l);
        }
        else {
            return cons(head(l), delete_el(el, tail(l)));
        }
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------
Element select(int pos, List l) {
    Element temp;
    if (pos > length(l))
        return -1;
    if (pos == 1) {
        temp = l->val;
    }
    else {
        temp = select(pos - 1, tail(l));
    }
    return temp;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
List crossSelection(List l1, List l2) {
    if (empty(l1)) {
        return emptylist();
    }
    else {
        return cons(select(head(l1), l2), crossSelection(tail(l1), l2));
    }
}
