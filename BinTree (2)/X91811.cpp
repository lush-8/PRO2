#include "BinTree.hh"
using namespace std;

int sum_helper(BinTree<int> t, int level) {

    if (t.empty()) return 0 ;
    else {
        if (level%2 == 0) return t.value() + sum_helper(t.left(), level+1) + sum_helper(t.right(), level+1) ;
        else return sum_helper(t.left(), level+1) + sum_helper(t.right(), level+1) ;
    }
}

// Pre:
// Post: Retorna la suma dels valors de t a profunditat parell
int sumAtDepthEven(BinTree<int> t) {

    return sum_helper(t, 0) ;
}