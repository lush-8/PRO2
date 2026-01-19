#include "BinTree.hh"
using namespace std;

// Pre:  
// Post: retorna el revessat de t.
BinTree<int> reverseTree(BinTree<int> t) {

    if (t.empty()) return BinTree<int>() ;
    return BinTree<int>(t.value(), reverseTree(t.right()), reverseTree(t.left())) ;
}