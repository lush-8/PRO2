#include "Estudiant.hh"
#include <vector>
using namespace std;

/* Pre: v no conte repeticions de dni  */
/* Post: si existeix a v algun estudiant amb nota, la primera component del
   resultat es la posicio de l'estudiant de nota maxima de v i la segona
   component es la posicio de l'estudiant de nota minima de v (si hi ha
   empats, s'obte en cada cas la posicio de l'estudiant amb minim DNI); si no
   hi ha cap estudiant amb nota, totes dues components valen -1 */
pair<int,int>  max_min_vest(const vector<Estudiant>& v) {

    int n = v.size() ;
    bool nota = false ;
    int pos_max = 0 , pos_min = 0 ;
    int max = -1 , min = 11 ;

    for (int i = 0 ; i < n ; ++i) {
        if (v[i].te_nota()) {
            nota = true ;

            if (v[i].consultar_nota() == max and v[i].consultar_DNI() < v[pos_max].consultar_DNI()) {
                pos_max = i ;
            }
            else if (v[i].consultar_nota() == min and v[i].consultar_DNI() < v[pos_min].consultar_DNI()) {
                pos_min = i ;
            }
            if (v[i].consultar_nota() > max) {
                max = v[i].consultar_nota() ;
                pos_max = i ;
            }
            else if (v[i].consultar_nota() < min) {
                min = v[i].consultar_nota() ;
                pos_min = i ;
            }
        }
    }
    pair<int, int> p ;

    if (nota) {
        p.first = pos_max ;
        p.second = pos_min ;
    }
    else {
        p.first = -1 ;
        p.second = -1 ;
    }
    return p ;
}