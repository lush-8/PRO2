#include <iostream>
#include <stack>
using namespace std;

int main () {

    string entrada ;

    while (cin >> entrada) {
        stack<char> pila ;
        
        for (int i = 0 ; i < int(entrada.size()) ; ++i) {
            char c = entrada[i] ;

            if (pila.empty() and (c == ')' or c == ']')) pila.push(c) ;
            else if (c == '(' or c == '[') pila.push(c) ;
            else if (pila.top() == '(' and c == ')') pila.pop() ;
            else if (pila.top() == '[' and c == ']') pila.pop() ;
            else if (pila.top() == '(' and c == ']') {
                pila.pop() ;
                --i ;
            }
            else pila.push(c) ;
        }
        if (not pila.empty()) {
            stack<char> result ;

            while (not pila.empty()) {
                result.push(pila.top()) ;
                pila.pop() ;
            }
            while (not result.empty()) {
                cout << result.top() ;
                result.pop() ;
            }
        }
        cout << endl ;
    }
}