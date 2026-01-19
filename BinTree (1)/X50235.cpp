#include "BinTree.hh"
using namespace std;

bool poda_subarbre(BinTree<int> &a, int x) {

    if (a.empty()) return false ;
    else if (a.value() == x) {
        a = BinTree<int>() ;
        return true ;
    }
    else {
        bool found = false ;
        BinTree<int> left , right ;
        left = a.left() ;
        right = a.right() ;
        found = poda_subarbre(left, x) ;

        if (not found) found = poda_subarbre(right, x) ;
        a = BinTree<int>(a.value(), left, right) ;
        return found ;
    }
}