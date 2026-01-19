#include "BinTree.hh"
using namespace std;

int getValue(BinTree<int> t) {

    if (t.empty()) return 0 ;
    return t.value() ;
}

// Pre:
// Post: Retorna un arbre d'enters amb la mateixa estructura que t,
//       i a on cada subarbre té com a arrel la seva alçada.
BinTree<int> treeOfHeights(BinTree<int> t) {

    if (t.empty()) return BinTree<int>() ;
    BinTree<int> t_left = treeOfHeights(t.left()) ;
    BinTree<int> t_right = treeOfHeights(t.right()) ;
    return BinTree<int>(1 + max(getValue(t_left), getValue(t_right)), t_left, t_right) ;
}