#include "BinTree.hh"
#include "utils.hh"
using namespace std;

int numNegative_helper(BinTree<string> t, int& negative) {

    if (t.empty()) return 0 ;
    else {
        if (isNumber(t.value())) return mystoi(t.value()) ;
        else if (t.value() == "+") {
            int a = numNegative_helper(t.left(), negative) + numNegative_helper(t.right(), negative) ;

            if (a < 0) ++negative ;
            return a ;
        }
        else if (t.value() == "-") {
            int a = numNegative_helper(t.left(), negative) - numNegative_helper(t.right(), negative) ;

            if (a < 0) ++negative ;
            return a ;
        }
        else {
            int a = numNegative_helper(t.left(), negative)*numNegative_helper(t.right(), negative) ;

            if (a < 0) ++negative ;
            return a ;
        }
    }
}

// Pre:  t és un arbre no buit que representa una expressió correcta
//       sobre els naturals i els operadors +,-,*.
//       Les operacions no produeixen errors d'overflow.
// Post: Retorna el nombre de subexpressions de l'expressió representada per t
//       amb avaluació estrictament menor que 0.
int numNegative(BinTree<string> t) {

    int negative = 0 ;
    numNegative_helper(t, negative) ;
    return negative ;
}