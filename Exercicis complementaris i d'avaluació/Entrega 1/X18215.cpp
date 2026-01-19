#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool derivacion(vector<char>& v, char next) {

    int n = v.size() ;

    // n --> E
    if (v[n-1] == 'n') {
        v[n-1] = 'E' ;
        return true ;
    }
    
    // v --> E si next != '='
    else if (v[n-1] == 'v' and next != '=') {
        v[n-1] = 'E' ;
        return true ;
    }

    // E*E --> E
    else if (n >= 3 and v[n-1] == 'E' and v[n-2] == '*' and v[n-3] == 'E') {
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos *
        return true ;
    }

    // E+E --> E si next != '*'
    else if (n >= 3 and v[n-1] == 'E' and v[n-2] == '+' and v[n-3] == 'E' and next != '*') {
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos +
        return true ;
    }

    // E<E --> E si next != '*' y '+'
    else if (n >= 3 and v[n-1] == 'E' and v[n-2] == '<' and v[n-3] == 'E' and next != '*' and next != '+') {
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos <
        return true ;
    }

    // v=E; --> I
    else if (n >= 4 and v[n-1] == ';' and v[n-2] == 'E' and v[n-3] == '=' and v[n-4] == 'v') {
        v.pop_back() ; // eliminamos ;
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos = 
        v.pop_back() ; // eliminamos v
        v.push_back('I') ;
        return true ;
    }

    // (E) --> E si el char anterior es diferente de 'i' y 'w'
    else if (n >= 3 and v[n-1] == ')' and v[n-2] == 'E' and v[n-3] == '(' and (n == 3 or (v[n-4] != 'i' and v[n-4] != 'w'))) {
        v.pop_back() ; // eliminamos )
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos (
        v.push_back('E') ;
        return true ;
    }

    // i(E)I --> I si next != 'e'
    else if (n >= 5 and v[n-1] == 'I' and v[n-2] == ')' and v[n-3] == 'E' and v[n-4] == '(' and v[n-5] == 'i' and next != 'e') {
        v.pop_back() ; // eliminamos I
        v.pop_back() ; // eliminamos )
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos (
        v.pop_back() ; // eliminamos i
        v.push_back('I') ;
        return true ;
    }

    // i(E)IeI --> I 
    else if (n >= 7 and v[n-1] == 'I' and v[n-2] == 'e' and v[n-3] == 'I' and v[n-4] == ')' and v[n-5] == 'E' and v[n-6] == '(' and v[n-7] == 'i') {
        v.pop_back() ; // eliminamos I
        v.pop_back() ; // eliminamos e
        v.pop_back() ; // eliminamos I
        v.pop_back() ; // eliminamos )
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos (
        v.pop_back() ; // eliminamos i
        v.push_back('I') ;
        return true ;
    }

    // w(E)I --> I
    else if (n >= 5 and v[n-1] == 'I' and v[n-2] == ')' and v[n-3] == 'E' and v[n-4] == '(' and v[n-5] == 'w') {
        v.pop_back() ; // eliminamos I
        v.pop_back() ; // eliminamos )
        v.pop_back() ; // eliminamos E
        v.pop_back() ; // eliminamos (
        v.pop_back() ; // eliminamos w
        v.push_back('I') ;
        return true ;
    }

    // LI --> L
    else if (n >= 2 and v[n-1] == 'I' and v[n-2] == 'L') {
        v.pop_back() ; // eliminamos I
        return true ;
    }

    // I --> L si el char anterior es diferente de ')' y 'L'
    else if (n >= 1 and v[n-1] == 'I' and (n == 1 or (v[n-2] != ')' and v[n-2] != 'L'))) {
        v[n-1] = 'L' ;
        return true ;
    }

    // {L} --> I
    else if (n >= 3 and v[n-1] == '}' and v[n-2] == 'L' and v[n-3] == '{') {
        v.pop_back() ; // eliminamos }
        v.pop_back() ; // eliminamos L
        v.pop_back() ; // eliminamos {
        v.push_back('I') ;
        return true ;
    }
    return false ;
}

int main () {

    string s ;

    while (cin >> s) {
        vector<char> v ;
        int size = s.size() ;

        for (int i = 0 ; i < size ; ++i) {
            v.push_back(s[i]) ;
            char next = ' ' ;

            if (i + 1 < size) next = s[i+1] ;
            while (derivacion(v, next)) ;
        }
        int n = v.size() ;
        // L --> P si y solo si n == 1 
        if (n == 1 and v[n-1] == 'L') {
            v[n-1] = 'P' ;
        }
        for (int i = 0 ; i < n ; ++i) {
            cout << v[i] ;
        }
        cout << endl ;
    }
}