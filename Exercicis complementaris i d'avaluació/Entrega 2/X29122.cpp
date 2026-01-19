#include "BinTree.hh"
#include <map>
using namespace std;

bool myIsDigit(char c) {

    if ('0' <= c and c <= '9') return true ;
    return false ;
}

int myStoi(const string& nodo) {

    return nodo[0] - '0' ;
}

// Pre:  t és un arbre no buit d'strings que representa una expressió correcta
//       sobre dígits i variables que guarden dígits, i els operadors +,* mòdul 10.
//       En particular, l'arrel de t és o bé +, o bé *, o bé un dígit, o bé una variable.
//       var2val és un mapeig de variables a dígits.
// Post: Retorna l'avaluació de l'expressió representada per t reemplaçant les variables
//       pels seus corresponents valors definits a var2val, o per 0 si no estan definides.
int evaluate(map<string,int> &var2val, BinTree<string> t) {

    int value = 0 ;

    // Caso base:
    if (t.empty()) value = 0 ;

    // Caso general:
    else {
        string nodo = t.value() ;

        if (myIsDigit(nodo[0])) value = myStoi(nodo) ; // Si es un dígito
        else if (var2val.find(nodo) != var2val.end()) value = var2val[nodo] ; // Si encuentra esa variable en var2val
        else if (nodo == "+") value = (evaluate(var2val, t.left()) + evaluate(var2val, t.right()))%10 ; // Llamadas recursivas
        else if (nodo == "*") value = (evaluate(var2val, t.left())*evaluate(var2val, t.right()))%10 ;   // Llamadas recursivas
    }
    return value ;
}

// Pre:  t és un arbre no buit d'strings que representa una instrucció correcta
//       del llenguatge de programació descrit a l'enunciat.
//       En particular, o bé és l'arbre buit,
//       o bé la seva arrel és, o bé =, o bé print, o bé if, o bé while,
//       o bé list, cas en el cual, representa una subllista d'instruccions.
// Post: S'ha simulat l'execució d'aquesta instrucció, modificant var2val
//       i escrivint el que calgui per la sortida estandar,
//       d'acord a aquesta simulació.
void execute(map<string,int> &var2val, BinTree<string> t) {

    // Caso base:
    if (t.empty()) return ;

    // Caso general:
    else {
        // A la izquierda del "=" siempre hay un solo string i a la derecha una expresión que se evalúa con evaluate
        if (t.value() == "=") {
            string var = t.left().value() ;
            int val = evaluate(var2val, t.right()) ;
            var2val[var] = val ;
        }

        // "print" solo tiene un subárbol izquierdo que requiere la función evaluate
        else if (t.value() == "print") {
            cout << evaluate(var2val, t.left()) << endl ;
        }

        // La condición nos la da el subárbol izquierdo haciendo un evaluate i si != 0 llamamos execute a t.right()
        else if (t.value() == "if") {
            int condicion = evaluate(var2val, t.left()) ;

            if (condicion != 0) execute(var2val, t.right()) ;
        }

        // La condición nos la da el subárbol izquierdo haciendo un evaluate i mientras != 0 llamamos execute a t.right() 
        else if (t.value() == "while") {
            int condicion = evaluate(var2val, t.left()) ;
            
            while (condicion != 0) {
                execute(var2val, t.right()) ;
                condicion = evaluate(var2val, t.left()) ;
            }
        }

        // Los dos subárboles pueden tener instrucciones complejas, llamamos execute a los dos
        else if (t.value() == "list") {
            execute(var2val, t.left()) ;
            execute(var2val, t.right()) ;
        }
        return ;
    }
}