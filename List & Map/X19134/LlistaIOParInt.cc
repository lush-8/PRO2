#include "LlistaIOParInt.hh"

void LlegirLlistaParInt(list<ParInt>& l) {

    list<ParInt>::iterator it = l.end() ;
    ParInt p ;

    while (p.llegir()) {
        l.insert(it, p) ;
    }
}

void EscriureLlistaParInt(const list<ParInt>& l) {

    list<ParInt>::const_iterator it ;

    for (it = l.begin() ; it != l.end() ; ++it) {
        (*it).escriure() ;
    }
}