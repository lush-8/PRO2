#include <iostream>
#include <vector>
#include <string>
#include <stack>
using namespace std;

void retornar_llibres(vector<stack<string>>& v) {

    string s ;
    int categoria ;
    cin >> s >> categoria ;
    v[categoria-1].push(s) ;
}

void retirar_llibres(vector<stack<string>>& v) {

    int n_retirar , categoria ;
    cin >> n_retirar >> categoria ;

    for (int i = 0 ; i < n_retirar ; ++i) {
        v[categoria-1].pop() ;
    }
}

void escriu_pila_llibres(const vector<stack<string>>& v) {

    int categoria ;
    cin >> categoria ;
    int n = v[categoria-1].size() ;
    stack<string> aux = v[categoria-1] ;
    cout << "Pila de la categoria " << categoria << endl ;

    for (int i = 0 ; i < n ; ++i) {
        cout << aux.top() << endl ;
        aux.pop() ;
    }
    cout << endl ;
}

int main () {

    int n ;
    cin >> n ;
    vector<stack<string>> v(n) ;
    int opcio ;
    cin >> opcio ;

    while (opcio != -4) {
        if (opcio == -1) retornar_llibres(v) ;
        else if (opcio == -2) retirar_llibres(v) ;
        else if (opcio == -3) escriu_pila_llibres(v) ;
        cin >> opcio ;
    }
}