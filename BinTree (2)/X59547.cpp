#include "BinTree.hh"
#include "utils.hh"
#include <map>
using namespace std;

// Pre:  t és un arbre no buit que representa una expressió correcta
//       sobre naturals i variables enteres, i els operadors +,-,*.
//       Totes les variables que apareixen a t estan definides a variable2value.
//       Les operacions no produeixen errors d'overflow.
// Post: Retorna l'avaluació de l'expressió representada per t.
int evaluate(map<string,int> &variable2value, BinTree<string> t) {

    int value = 0 ;

    if (isNumber(t.value())) value = mystoi(t.value()) ;
    else if (isVariable(t.value())) value = variable2value[t.value()] ;
    else {
        if (t.value() == "+") value = evaluate(variable2value, t.left()) + evaluate(variable2value, t.right()) ;
        else if (t.value() == "-") value = evaluate(variable2value, t.left()) - evaluate(variable2value, t.right()) ;
        else if (t.value() == "*") value = evaluate(variable2value, t.left())*evaluate(variable2value, t.right()) ;
    }
    return value ;
}