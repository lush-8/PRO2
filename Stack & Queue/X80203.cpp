#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main () {

    string s ;

    while (cin >> s) {
        stack<int> stack ;
        int n = s.size() ;
        int cont = 0 ;

        for (int i = 0 ; i < n ; ++i) {
            char c = s[i] ;
            cout << c ;

            if (c == '(') {
                ++cont ;
                stack.push(cont) ;
                cout << stack.top() ;
            }
            else if (c == ')') {
                cout << stack.top() ;
                stack.pop() ;
            }
        }
        cout << endl ;
    }
}