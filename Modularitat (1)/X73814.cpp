#include "Estudiant.hh"
#include <vector>
using namespace std;

vector<Estudiant> calcula(const vector<Estudiant>& v) {

    vector<Estudiant> result ;
    int n = v.size() ;

    for (int i = 0 ; i < n ; ++i) {
        int size = result.size() ;

        if (size == 0) result.push_back(v[i]) ;
        else if (result[size-1].consultar_DNI() == v[i].consultar_DNI()) {
            if (not result[size-1].te_nota() or (v[i].te_nota() and v[i].consultar_nota() > result[size-1].consultar_nota())) {
                result[size-1] = v[i] ;
            }
        }
        else result.push_back(v[i]) ;
    }
    return result ;
}

int main () {

    int n ;
    cin >> n ;
    vector<Estudiant> v(n) ;

    for (int i = 0 ; i < n ; ++i) {
        v[i].llegir() ;
    }
    vector<Estudiant> result = calcula(v) ;

    for (int i = 0 ; i < int(result.size()) ; ++i) {
        result[i].escriure() ;
    }
}