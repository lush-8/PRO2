#include "BinTree.hh"
using namespace std;

int getValue(BinTree<int> t) {

    if (t.empty()) return 0 ;
    return t.value() ;
}

// Pre:
// Post: Retorna un arbre d'enters amb la mateixa estructura que t,
//       i a on cada subarbre té com a arrel la suma dels nodes del corresponent subarbre a t.
BinTree<int> treeOfSums(BinTree<int> t) {

    if (t.empty()) return BinTree<int>() ;
    else {
        BinTree<int> t_left = treeOfSums(t.left()) ;
        BinTree<int> t_right = treeOfSums(t.right()) ;
        int sum = t.value() + getValue(t_left) + getValue(t_right) ;
        return BinTree<int>(sum, t_left, t_right) ;
    }
}