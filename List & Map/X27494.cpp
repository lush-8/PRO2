#include <iostream>
#include <list>
using namespace std;

int find_min(const list<int>& lista) {

    if (lista.empty()) return 0 ;
    list<int>::const_iterator it = lista.begin() ;
    int min = *it ;

    for (it = lista.begin() ; it != lista.end() ; ++it) {
        if (*it < min) min = *it ;
    }
    return min ;
}

int find_max(const list<int>& lista) {

    if (lista.empty()) return 0 ;
    list<int>::const_iterator it = lista.begin() ;
    int max = *it ;

    for (it = lista.begin() ; it != lista.end() ; ++it) {
        if (*it > max) max = *it ;
    }
    return max ;
}

void afegir_actualitzar(list<int>& lista, int n, int& min, int& max, double& sum) {

    if (lista.empty()) {
        min = n ;
        max = n ;
    }
    else if (n < min) min = n ;
    else if (n > max) max = n ;
    lista.push_back(n) ;
    sum += n ;
}

void borrar_actualitzar(list<int>& lista, int n, int& min, int& max, double& sum) {

    if (not lista.empty()) {
        list<int>::iterator it ;

        for (it = lista.begin() ; it != lista.end() ; ++it) {
            if (*it == n) {
                lista.erase(it) ;
                sum = sum - n ;

                if (min == n) min = find_min(lista) ;
                if (max == n) max = find_max(lista) ;
                return ;
            }
        }
    }
}

int main () {

    int codi , n ;
    cin >> codi >> n ;
    list<int> lista ;
    int min = n , max = n ;
    double sum = 0 ;

    while (codi != 0 and n != 0) {
        if (codi == -1) {
            afegir_actualitzar(lista, n, min, max, sum) ;
        }
        else if (codi == -2) {
            borrar_actualitzar(lista, n, min, max, sum) ;
        }
        if (not lista.empty()) {
            cout << min << " " << max << " " << sum/lista.size() << endl ;
        }
        else {
            cout << 0 << endl ;
            sum = 0 ;
        }
        cin >> codi >> n ;
    }
}