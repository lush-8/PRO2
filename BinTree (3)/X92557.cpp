#include "BinTree.hh"
using namespace std;

void helper(BinTree<int> t, BinTree<int>& Sorted_Tree, int& s) {

    if (t.empty()) {
        Sorted_Tree = BinTree<int>() ;
        s = 0 ;
    }
    else {
        BinTree<int> stleft , stright ;
        int sl , sr ;
        helper(t.left(), stleft, sl) ;
        helper(t.right(), stright, sr) ;
        s = sl + sr + t.value() ;

        if (sr < sl) Sorted_Tree = BinTree<int>(t.value(), stright, stleft) ;
        else Sorted_Tree = BinTree<int>(t.value(), stleft, stright) ;
    }
}

// Pre: sigui T el valor inicial de t.
// Post: el valor retornat s'obté a partir de T a base de
// swapejar els fills esquerra i dret dels nodes de T
// que cumpleixen que la suma dels valors que penjen del seu fill esquerra és més gran
// estricte que la suma dels valors que penjen del seu fill dret.
BinTree<int> sortTree(BinTree<int> t) {

    BinTree<int> Sorted_Tree;
    int s ;
    helper(t, Sorted_Tree, s) ;
    return Sorted_Tree ;
}