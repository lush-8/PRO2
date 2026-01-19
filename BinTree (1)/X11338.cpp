#include "BinTree.hh"
#include "ParInt.hh"
using namespace std;

/*Pre: a = A */
/*Post: a es com a A amb k sumat al segon component de cada node */
void sumak(BinTree<ParInt>& a, int k) {

    if (not a.empty()) {
        ParInt p(a.value().primer(), a.value().segon() + k) ;
        BinTree<ParInt> left , right ;
        left = a.left() ;
        right = a.right() ;
        sumak(left, k) ;
        sumak(right, k) ;
        a = BinTree<ParInt>(p, left, right) ;
    }
}