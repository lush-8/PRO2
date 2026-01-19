#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Gols {
    int gx, gy;
};

struct Equip {
    int numero, punts, gmarcats, grebuts;
};

typedef vector<Gols> Fila;
typedef vector<Fila> Matriu;

Matriu llegir_mat() {

    int n ;
    cin >> n ;

    Fila fila(n) ;

    for (int i = 0 ; i < n ; ++i) {
        fila[i].gx = -1 ;
        fila[i].gy = -1 ;
    }

    Matriu mat(n, fila) ;

    for (int i = 0 ; i < n ; ++i) {
        for (int j = 0 ; j < n ; ++j) {
            cin >> mat[i][j].gx >> mat[i][j].gy ;
        }
    }
    return mat ;
}

vector<Equip> calcular_equips(const Matriu& mat) {
    
    int n = mat.size() ;
    vector<Equip> equips(n) ;

    for (int i = 0 ; i < n ; ++i) {
        equips[i].numero = i + 1 ;
        equips[i].punts = equips[i].gmarcats = equips[i].grebuts = 0 ;
    }
    for (int i = 0 ; i < n ; ++i) {
        for (int j = 0 ; j < n ; ++j) {
            if (i != j and mat[i][j].gx != -1 and mat[i][j].gy != -1) {
                int x = mat[i][j].gx ;
                int y = mat[i][j].gy ;
                
                if (x > y) equips[i].punts += 3 ;
                else if (x == y) {
                    equips[i].punts += 1 ;
                    equips[j].punts += 1 ;
                }
                else if (x < y) equips[j].punts += 3 ;
                equips[i].gmarcats += x ;
                equips[i].grebuts += y ;
                equips[j].gmarcats += y ;
                equips[j].grebuts += x ;
            }
        }
    }
    return equips ;
}

bool ordenacio(const Equip& a, const Equip& b) {

    if (a.punts == b.punts) {
        if ((a.gmarcats - a.grebuts) == (b.gmarcats - b.grebuts)) {
            return a.numero < b.numero ;
        }
        return (a.gmarcats - a.grebuts) > (b.gmarcats - b.grebuts) ;
    }
    return a.punts > b.punts ;
}

void escriure_resultat(const vector<Equip>& v) {

    int n = v.size() ;

    for (int i = 0 ; i < n ; ++i) {
        cout << v[i].numero << " " ;
        cout << v[i].punts << " " ;
        cout << v[i].gmarcats << " " ;
        cout << v[i].grebuts ;
        cout << endl ;
    }
}

int main () {
    
    Matriu mat = llegir_mat() ;
    int n = mat.size() ;
    vector<Equip> v(n) ;
    v = calcular_equips(mat) ;
    sort(v.begin(), v.end(), ordenacio) ;
    escriure_resultat(v) ;
}