#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

void crear_quadrat(vector<string>& quadrat, int n) {

    if (n == 1) {
        quadrat[0] = "#" ;
        return ;
    }
    else {
        int size = quadrat.size() ;
        int size_anterior = pow(2, n - 1) - 1 ;
        vector<string> quadrat_anterior(size_anterior) ;
        crear_quadrat(quadrat_anterior, n - 1) ;
        quadrat[0] = quadrat_anterior[0] + '#' + quadrat_anterior[0] ;
        
        for (int i = 1 ; i < size_anterior ; ++i) {
            quadrat[i] = quadrat_anterior[i] + '.' + quadrat_anterior[i] ;
        }
        string fila_mig = "#" ;
        
        for (int i = 0 ; i < size - 2 ; ++i) fila_mig += "." ;
        quadrat[size_anterior] = fila_mig + "#" ;
        
        for (int i = 0 ; i < size_anterior - 1 ; ++i) {
            quadrat[i + size_anterior + 1] = quadrat_anterior[i] + '.' + quadrat_anterior[i] ;
        }
        quadrat[size - 1] = quadrat_anterior[size_anterior - 1] + '#' + quadrat_anterior[size_anterior - 1] ;
    }
}

int main () {

    int n ;
    cin >> n ;
    int size = pow(2, n) - 1 ;
    vector<string> quadrat(size) ;
    crear_quadrat(quadrat, n) ;

    for (int i = 0 ; i < size ; ++i) {
        cout << quadrat[i] << endl ;
    }
}