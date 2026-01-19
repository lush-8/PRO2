#include "BinTree.hh"
using namespace std;

// Pre:
// Post: Retorna el nombre de fulles de t
int numberOfLeaves(BinTree<int> t) {

    if (t.empty()) return 0 ;
    if (t.left().empty() and t.right().empty()) return 1 ;
    return numberOfLeaves(t.left()) + numberOfLeaves(t.right()) ; 
}