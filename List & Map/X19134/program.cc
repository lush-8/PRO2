#include "LlistaIOParInt.hh"
#include "ParInt.hh"
#include <iostream>
#include <list>
using namespace std;

void calcular(const list<ParInt>& l, int n, int& freq, int& sum) {

    list<ParInt>::const_iterator it ;

    for (it = l.begin() ; it != l.end() ; ++it) {
        ParInt p = *it ;

        if (p.primer() == n) {
            ++freq ;
            sum += p.segon() ;
        }
    }
}

int main () {

    list<ParInt> l ;
    LlegirLlistaParInt(l) ;
    int n ;
    cin >> n ;
    int freq , sum ;
    freq = sum = 0 ;
    calcular(l, n, freq, sum) ;
    cout << n << " " << freq << " " << sum << endl ;
}