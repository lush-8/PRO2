#include <iostream>
#include <list>
using namespace std;

int main () {

    string s ;
    list<int> lista ;
    list<int>::iterator it = lista.begin() ;
    int mid = 0 ;

    while (cin >> s) {
        if (s == "push_front") {
            int n ;
            cin >> n ;
            lista.push_front(n) ;
            --mid ;
        }
        else if (s == "push_back") {
            int n ;
            cin >> n ;
            lista.push_back(n) ;
            ++mid ;
        }
        else if (s == "pop_front") {
            if (lista.empty()) cout << "error" << endl ;
            else {
                lista.pop_front() ;
                ++mid ;
            }
        }
        else if (s == "pop_back") {
            if (lista.empty()) cout << "error" << endl ;
            else {
                lista.pop_back() ;
                --mid ;
            }
        }
        else if (s == "get_mid_value") {
            if (lista.size()%2 == 0) cout << "error" << endl ;
            else cout << *it << endl ;
        }

        if (lista.size() <= 1) {
            it = lista.begin() ;
            mid = 0 ;
        }
        else if (lista.size() == 2) {
            it = lista.begin() ;
            mid = 1 ;
        }
        else if (lista.size() == 3) {
            it = ++lista.begin() ;
            mid = 0 ;
        }
        else {
            if (mid == 2) {
                ++it ;
                mid = 0 ;
            }
            else if (mid == -2) {
                --it ;
                mid = 0 ;
            }
        }
    }
}