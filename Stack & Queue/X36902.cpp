#include <iostream>
#include <stack>
using namespace std;

int main () {

    stack<char> stack ;
    char c ;
    cin >> c ;
    int pos = 0 ;
    bool correcte = true ;

    while (c != '.' and correcte) {
        ++pos ;

        if (stack.empty()) {
            if (c == ')' or c == ']') correcte = false ;
            else stack.push(c) ;
        }
        else if (c == '(' or c == '[') stack.push(c) ;
        else {
            if (stack.top() == '(' and c == ')') stack.pop() ;
            else if (stack.top() == '[' and c == ']') stack.pop() ;
            else correcte = false ;
        }
        cin >> c ;
    }
    if (stack.empty() and correcte) cout << "Correcte" ;
    else cout << "Incorrecte " << pos ;
    cout << endl ;
}