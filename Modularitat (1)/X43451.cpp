#include "Estudiant.hh"
#include <vector>
using namespace std;

void arrodonir(Estudiant& student) {
    
    student.modificar_nota((int(10.0*(student.consultar_nota() + 0.05)))/10.0) ;
}

  /* Pre: cert */
  /* Post: els estudiants de v amb nota passen a tenir la seva nota arrodonida
a la decima mes propera */
void arrodonir_vector(vector<Estudiant>& v) {

    int n = v.size() ;

    for (int i = 0 ; i < n ; ++i) {
        if (v[i].te_nota()) arrodonir(v[i]) ;
    }
}