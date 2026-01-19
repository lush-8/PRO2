#include <iostream>
#include <stack>
using namespace std;

int main () {

    int n ;
    cin >> n ;
    stack<int> stack ;
    int x ;

    for (int i = 0 ; i < n/2 ; ++i) {
        cin >> x ;
        stack.push(x) ;
    }
    if (n%2 == 1) cin >> x ;
    for (int i = 0 ; i < n/2 ; ++i) {
        cin >> x ;
        
        if (stack.top() == x) stack.pop() ;
    }
    if (stack.empty()) cout << "SI" ;
    else cout << "NO" ;
    cout << endl ;
}