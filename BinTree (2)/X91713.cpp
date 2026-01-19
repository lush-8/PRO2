#include "BinTree.hh"
#include <list>
using namespace std;

// Pre:
// Post: Retorna la llista d'elements que es troben a t, baixant des de l'arrel i
//       seguint el camí més llarg. En cas de varis camins màxims,
//       escull el de més a l'esquerra.
list<int> longestLeftmostPath(BinTree<int> t) {

    if (t.empty()) return list<int>() ;
    else {
        list<int> lista_left , lista_right ;
        lista_left = longestLeftmostPath(t.left()) ;
        lista_right = longestLeftmostPath(t.right()) ;

        if (lista_left.size() < lista_right.size()) swap(lista_left, lista_right) ;
        lista_left.push_front(t.value()) ;
        return lista_left ;
    }
}