#include "BinTreeIOParInt.hh"

void read_bintree_parint(BinTree<ParInt>& a) {

    ParInt p ;

    if (p.llegir()) {
        BinTree<ParInt> t_left , t_right ;
        read_bintree_parint(t_left) ;
        read_bintree_parint(t_right) ;
        a = BinTree<ParInt>(p, t_left, t_right) ;
    }
}