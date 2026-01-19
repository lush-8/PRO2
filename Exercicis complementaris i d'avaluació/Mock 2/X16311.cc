#include "BinTree.hh"
#include <algorithm>

string evaluatePrefix_helper(BinTree<string> t, int n, bool rev) {

    if (n <= 0) return "" ;
    else {
        if (t.value() == "Concat") {
            if (not rev) {
                string s1, s2 ;
                s1 = evaluatePrefix_helper(t.left(), n, false) ;
                s2 = evaluatePrefix_helper(t.right(), n - s1.size(), false) ;
                return s1 + s2 ;
            }
            else {
                string s1, s2 ;
                s2 = evaluatePrefix_helper(t.right(), n, true) ;
                s1 = evaluatePrefix_helper(t.left(), n - s2.size(), true) ;
                return s1 + s2 ;
            }
        }
        else if (t.value() == "Reverse") {
            string s = evaluatePrefix_helper(t.left(), n, not rev) ;
            reverse(s.begin(), s.end()) ;
            return s ;
        }
        else {
            string s = t.value() ;

            if (s.size() < n) return s ;
            else if (not rev) return s.substr(0, n) ;
            else return s.substr(s.size() - n, n) ;
        }
    }
}

// Pre:  t és un arbre no buit que representa una expressió correcta
//       sobre strings de lletres minúscules i els operadors Concat, Reverse.
//       n>=0
// Post: Retorna el prefix de mida n de l'avaluació de l'expressió representada per t.
//       En cas que n sigui més gran que la mida d'aquesta avaluació,
//       llavors retorna només l'avaluació, cap caràcter més.
string evaluatePrefix(BinTree<string> t, int n) {
    
    return evaluatePrefix_helper(t, n, false) ;
}