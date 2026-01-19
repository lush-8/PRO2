#include <iostream>
#include <stack>
using namespace std;

int main () {

    string s ;

    while (cin >> s) {
        int n = s.size() ;
        int max = 0 , cont = 0 ;
        stack<char> pila ;

        for (int i = 0 ; i < n ; ++i) {
            char c = s[i] ;

            if (c == '(' or c == '[') pila.push(c) ;
            else if (pila.empty()) pila.push(c) ;
            else if ((pila.top() == '(' and c == ')') or (pila.top() == '[' and c == ']')) {
                pila.pop() ;
                cont += 2 ;
            }
            else pila.push(c) ;
            if (pila.empty()) {
                max += cont ;
                cont = 0 ;
            }
        }
        cout << max << endl ;
    }
}