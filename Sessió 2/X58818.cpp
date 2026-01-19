#include <iostream>
#include <vector>
#include <string>
using namespace std;

void calcular(int n, vector<int>& v) {

    if (n == 0) v = vector<int>(1, 0) ;
    else {
        calcular(n-1, v) ;
        int m = v.size() ;

        if (n%2 == 0) {
            for (int i = 0 ; i < m ; ++i) {
                v.push_back(v[i] + m) ;
            }
        }
        else {
            for (int i = 0 ; i < m ; ++i) {
                v.push_back(v[i]) ;
                v[i] += m ;
            }
        }
    }
}

void imprimir(const vector<int>& v) {

    for (int i = 0 ; i < v.size() ; ++i) {
        for (int j = 0 ; j < v[i] ; ++j) {
            cout << " " ;
        }
        cout << "*" << endl ;
    }
    cout << string(10, '-') << endl ;
}

int main () {

    int n ;

    while (cin >> n) {
        vector<int> v ;
        calcular(n, v) ;
        imprimir(v) ;
    }
}