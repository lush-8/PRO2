#include "BinTree.hh"
using namespace std;

// Pre:
// Post: Retorna el nombre de nodes de t que no son l'arrel de t i que guarden un valor
//       estríctament major que el valor guardat al seu node pare.
int numIncreasing(BinTree<int> t) {

    if (t.empty()) return 0 ;
    else {
        if (not t.left().empty() and not t.right().empty() and t.value() < t.left().value() and t.value() < t.right().value()) {
            return 2 + numIncreasing(t.left()) + numIncreasing(t.right()) ;
        }
        else if (not t.left().empty() and t.value() < t.left().value()) return 1 + numIncreasing(t.left()) + numIncreasing(t.right()) ;
        else if (not t.right().empty() and t.value() < t.right().value()) return 1 + numIncreasing(t.left()) + numIncreasing(t.right()) ;
        else return 0 + numIncreasing(t.left()) + numIncreasing(t.right()) ; 
    }
}