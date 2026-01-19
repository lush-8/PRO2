#include <iostream>
using namespace std;

int avalua_expressio() {

    char c ;
    cin >> c ;

    if (0 <= c - '0' and c - '0' <= 9) return c - '0' ;
    else {
        int a , b ;
        char op ;
        a = avalua_expressio() ;
        cin >> op ;
        b = avalua_expressio() ;
        cin >> c ;

        if (op == '+') return a + b ;
        else if (op == '-') return a - b ;
        else if (op == '*') return a*b ;
        return -1 ;
    }
}

int main () {

    cout << avalua_expressio() << endl ;
}