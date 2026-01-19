#include "Cjt_estudiants.hh"
#include "Estudiant.hh"
#include <vector>
using namespace std;

int main () {

    Cjt_estudiants conjunt_1 ;
    conjunt_1.llegir() ;
    Cjt_estudiants conjunt_2 ;
    conjunt_2.llegir() ;

    for (int i = 0 ; i < conjunt_1.mida() ; ++i) {
        Estudiant student_1 = conjunt_1.consultar_iessim(i + 1) ;
        Estudiant student_2 = conjunt_2.consultar_iessim(i + 1) ;

        if (student_1.te_nota()) {
            if (student_2.te_nota() and student_2.consultar_nota() > student_1.consultar_nota()) {
                conjunt_1.modificar_iessim(i + 1, student_2) ;
            }
        }
        else if (student_2.te_nota()) {
            conjunt_1.modificar_iessim(i + 1, student_2) ;
        }
    }
    conjunt_1.escriure() ;
}