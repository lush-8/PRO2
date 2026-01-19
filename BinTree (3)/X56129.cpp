#include "BinTree.hh"
using namespace std;

BinTree<int> treeOfSizes_helper(BinTree<int> t, int& size) {

    if (t.empty()) return BinTree<int>() ;
    else {
        int left = 0 , right = 0 ;
        BinTree<int> t_left = treeOfSizes_helper(t.left(), left) ;
        BinTree<int> t_right = treeOfSizes_helper(t.right(), right) ;
        size = left + right + 1 ;
        return BinTree<int>(size, t_left, t_right) ;
    }
}

// Pre:
// Post: Retorna un arbre d'enters amb la mateixa estructura que t,
//       i a on cada subarbre té com a valor a l'arrel el nombre de nodes
//       del corresponent subarbre a t.
BinTree<int> treeOfSizes(BinTree<int> t) {

    int size = 0 ;
    return treeOfSizes_helper(t, size) ;
}