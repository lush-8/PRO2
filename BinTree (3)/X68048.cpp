#include "BinTree.hh"
using namespace std;

typedef BinTree<int> BT ;

BT SumBelowAtEvenDepth_helper(BT t, int level) {

    if (t.empty()) return BT() ;
    else {
        BT left = SumBelowAtEvenDepth_helper(t.left(), level + 1) ;
        BT right = SumBelowAtEvenDepth_helper(t.right(), level + 1) ;
        int arrel = t.value() ;

        if (level%2 == 0) {
            if (not left.empty()) {
                arrel += left.value() ;

                if (not left.left().empty()) arrel += left.left().value() ;
                if (not left.right().empty()) arrel += left.right().value() ;
            }
            if (not right.empty()) {
                arrel += right.value() ;

                if (not right.left().empty()) arrel += right.left().value() ;
                if (not right.right().empty()) arrel += right.right().value() ;
            }
        }
        return BT(arrel, left, right) ;
    }
}

// Pre:  Sigui T el valor inicial de t.
// Post: Retorna un arbre d'enters R amb la mateixa estructura que T.
//       Per a cada posició p de T i R, si p és a profunditat senar,
//       llavors T i R tenen el mateix valor a posició p.
//       En canvi, si p es a profunditat parell, llavors el valor de R a posició
//       p és la suma de tots els valors que es troben a T a posició p o per sota.
BinTree<int> SumBelowAtEvenDepth(BinTree<int> t) {

    if (t.empty()) return BT() ;
    return SumBelowAtEvenDepth_helper(t, 0) ;
}