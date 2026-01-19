#include "BinTree.hh"
using namespace std;

// Pre: t és un BST
// Post: Retorna cert si i només si x apareix a t
bool searchInBST(BinTree<int> t, int x) {

    if (t.empty()) return false ;
    if (t.value() == x) return true ;
    else {
        if (x < t.value()) return searchInBST(t.left(), x) ;
        return searchInBST(t.right(), x) ;
    }
}