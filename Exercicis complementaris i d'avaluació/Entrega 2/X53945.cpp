#include "BinTree.hh"
using namespace std;

BinTree<int> treeOfSumsOfAncestors_helper(const BinTree<int> t, int sum) {
    
    if (t.empty()) return BinTree<int>() ;
    sum += t.value() ; 
    return BinTree<int>(sum, treeOfSumsOfAncestors_helper(t.left(), sum), treeOfSumsOfAncestors_helper(t.right(), sum)) ; 
}

// Pre:
// Post: Retorna un arbre d'enters t' amb la mateixa estructura que t.
//       Per a cada posició p, el valor guardat a t' a posició p és igual a la suma
//       dels valors guardats a t a posició p i a posicions ancestres de p.
BinTree<int> treeOfSumsOfAncestors(const BinTree<int> t) {

    BinTree<int> t_left = treeOfSumsOfAncestors_helper(t.left(), t.value()) ;
    BinTree<int> t_right = treeOfSumsOfAncestors_helper(t.right(), t.value()) ;
    return BinTree<int>(t.value(), t_left, t_right); 
}