#include "BinTree.hh"
using namespace std;

int helper(const BinTree<int> a, BinTree<int>& agd) {

    if (a.empty()) {
        agd = BinTree<int>() ;
        return -1 ;
    }
    else {
        BinTree<int> t1 ;
        int h1 = helper(a.left(), t1) ;
        BinTree<int> t2 ;
        int h2 = helper(a.right(), t2) ;
        agd = BinTree<int>(h1 - h2, t1, t2) ;
        return 1 + max(h1, h2) ;
    }
}

/* Pre: a=A */
/* Post: agd es un arbre amb la mateixa estructura que A on cada
   node conte el grau de desequilibri del subarbre d'A corresponent */
void arbre_graus_desequilibri(const BinTree<int> &a, BinTree<int> &agd) {

    helper(a, agd) ;
}