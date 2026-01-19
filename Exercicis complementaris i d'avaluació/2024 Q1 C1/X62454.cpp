#include <iostream>
#include <stack>
using namespace std;

int main () {

    string s ;

    while (cin >> s) {
        stack<char> pila ;
        int n = 0 ;

        for (string::iterator it = s.begin() ; it != s.end() ; ++it) {
            if ((*it == ')' and pila.top() != '(') or (*it == ']' and pila.top() != '[')) {
                ++n ;
            }
            if (*it == '(' or *it == '[') pila.push(*it) ;
            else pila.pop() ;
        }
        cout << n << endl ;
    }
}