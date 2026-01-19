#include "BinTree.hh"
using namespace std;

// Pre:  Els nodes de 't' o bé son strings no buits de lletres minuscules, o bé
//       son de la forma "s.e", on s i e son strings no buits de lletres minúscules.
//       En l'últim cas, el node ha de ser una fulla, i e s'anomena la extensió de la fulla.
// Post: Retorna l'arbre resultant d'esborrar de t tots els nodes amb strings de
//       la forma "s.e" a on 'e' és igual a 'extension'.
BinTree<string> removeAll(const string& extension, const BinTree<string>& t) {

    if (t.empty()) return BinTree<string>() ; 
    else if (t.left().empty() and t.right().empty()) {
        string nombre = t.value() ;
        int i = nombre.size() - 1 ;
        int found = false ;

        while (i >= 0 and not found) {
            if (nombre[i] == '.') found = true ;
            else --i ;
        }
        if (found and nombre.substr(i+1) == extension) return BinTree<string>() ;
        else return t ;
    }
    return BinTree<string>(t.value(), removeAll(extension, t.left()), removeAll(extension, t.right())) ;
}

BinTree<string> removeAll(const string &extension, const BinTree<string> &t) {

    if (t.empty()) return BinTree<string>() ;
    if (t.value().size() > extension.size() and t.value().substr(t.value().size() - 1 - extension.size())[0] == '.' and t.value().substr(t.value().size() - extension.size()) == extension) {
        return BinTree<string>() ;
    }
    return BinTree<string>(t.value(), removeAll(extension, t.left()), removeAll(extension, t.right())) ; 
}

BinTree<string> removeAll(const string &extension, const BinTree<string> &t) {

    if (t.empty()) return BinTree<string>() ;
    else {
        if (t.left().empty() and t.right().empty()) {
            size_t pos = t.value().find('.') + 1 ;

            if (pos != string::npos and t.value().substr(pos) == extension) return BinTree<string>() ;
        }
        BinTree<string> t_left , t_right ;
        t_left = removeAll(extension, t.left()) ;
        t_right = removeAll(extension, t.right()) ;
        return BinTree<string>(t.value(), t_left, t_right) ;
    }
}