#include "BinTree.hh"
#include "BinTreeIOParInt.hh"
#include <iostream>
using namespace std;

bool search_pos(const BinTree<ParInt>& t, int target, int depth) {

    if (t.empty()) return false ;
    else {
        if (t.value().primer() == target) {
            cout << target << ' ' << t.value().segon() << ' ' << depth << endl ;
            return true ;
        }
        else if (search_pos(t.left(), target, depth + 1)) return true ;
        else if (search_pos(t.right(), target, depth + 1)) return true ;
    }
    return false ;
}

int main () {

    BinTree<ParInt> t ;
    read_bintree_parint(t) ;
    int target ;

    while (cin >> target) {
        int depth = 0 ;

        if (not search_pos(t, target, depth)) cout << -1 << endl ;
    }
}