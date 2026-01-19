#include <iostream>
#include <map>
#include <set>
using namespace std;

int main () {

    set<string> cap ;
    map<string, int> jugador2activity ;
    string jugador ;
    cin >> jugador ;

    while (jugador != ".") {
        cap.insert(jugador) ;
        cin >> jugador ;
    }
    int n ;
    cin >> n ;

    for (int i = 0 ; i < n ; ++i) {
        cin >> jugador ;

        while (jugador != ".") {
            ++jugador2activity[jugador] ;
            cap.erase(jugador) ;
            cin >> jugador ;
        }
    }
    cout << "Totes les activitats:" ;
    map<string, int>::iterator it1 = jugador2activity.begin() ;

    if (it1 != jugador2activity.end()) {
        while (it1 != jugador2activity.end()) {
            if (it1 -> second == n) cout << ' ' << it1 -> first ;
            ++it1 ;
        }
    }
    cout << endl ;
    cout << "Cap activitat:" ;
    set<string>::iterator it2 = cap.begin() ;

    while (it2 != cap.end()) {
        cout << ' ' << *it2 ;
        ++it2 ;
    }
    cout << endl ;
}