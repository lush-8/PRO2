#include <iostream>
#include <stack>
using namespace std;

bool isPair(char a, char b) {

    return a - 'A' == b - 'a' or a - 'a' == b - 'A' ; 
}

string resultat(string& entrada) {

    stack<char> pila ;

    for (int i = 0 ; i < int(entrada.size()) ; ++i) {
        char c = entrada[i] ;

        if (not pila.empty() and isPair(pila.top(), c)) {
            pila.pop() ;
        }
        else pila.push(c) ;
    }
    string result = "" ;

    while (not pila.empty()) {
        result = pila.top() + result ;
        pila.pop() ;
    }
    return result ;
}

int main () {

    string entrada ;

    while (cin >> entrada) {
        cout << resultat(entrada) << endl ;
    }
}