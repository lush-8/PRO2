#include <iostream>
#include <string>
#include <set>
using namespace std;

int main () {

    string jugador ;
    int n ;
    set<string> cap , tot , aux ;
    cin >> jugador ;

    while (jugador != ".") {
        tot.insert(jugador) ;
        cin >> jugador ;
    }
    cap = tot ;
    cin >> n ;

    for (int i = 0 ; i < n ; ++i) {
        aux = tot ;
        cin >> jugador ;

        while (jugador != ".") {
            cap.erase(jugador) ;
            aux.erase(jugador) ;
            cin >> jugador ;
        }
        for (set<string>::iterator it = aux.begin() ; it != aux.end() ; ++it) {
            tot.erase(*it) ;
        }
    }
    cout << "Totes les activitats:" ;

    for (set<string>::iterator it = tot.begin() ; it != tot.end() ; ++it) {
        cout << ' ' << *it ;
    }
    cout << endl ;
    cout << "Cap activitat:" ;

    for (set<string>::iterator it = cap.begin() ; it != cap.end() ; ++it) {
        cout << ' ' << *it ;
    }
    cout << endl ;
}