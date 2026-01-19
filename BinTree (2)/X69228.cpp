#include "BinTree.hh"
using namespace std;

string reverseString(string s) {

    int i = s.size() - 1 ;
    string reverse = "" ;

    while (i >= 0) {
        reverse.push_back(s[i]) ;
        --i ;
    }
    return reverse ;
}

// Pre:  t és un arbre no buit que representa una expressió correcta
//       sobre strings de lletres minúscules i els operadors Concat, Reverse.
// Post: Retorna l'avaluació de l'expressió representada per t.
string evaluate(BinTree<string> t) {

    if (t.empty()) return string() ;
    else {
        if (t.value() != "Concat" and t.value() != "Reverse") return t.value() ;
        string s = evaluate(t.left()) + evaluate(t.right()) ;

        if (t.value() == "Concat") return s ;
        else return reverseString(s) ;
    }
}