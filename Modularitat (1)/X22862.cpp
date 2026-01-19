#include "Cjt_estudiants.hh"
#include "Estudiant.hh"
using namespace std;

double redondear(double r)
{  
  return int(10.*(r + 0.05)) / 10.0;
} 

void afegir_estudiant(Cjt_estudiants& conjunt) {

    int dni ;
    cin >> dni ;
    double nota ;
    cin >> nota ;

    if (conjunt.existeix_estudiant(dni)) {
        cout << "el estudiante " << dni << " ya estaba" << endl ;
        cout << endl ;
    }
    else {
        Estudiant student(dni) ;

        if (0 <= nota and nota <= 10) student.afegir_nota(nota) ;
        conjunt.afegir_estudiant(student) ;
    }
}

void consultar_nota(const Cjt_estudiants& conjunt) {

    int dni ;
    cin >> dni ;

    if (conjunt.existeix_estudiant(dni)) {
        Estudiant student = conjunt.consultar_estudiant(dni) ;

        if (student.te_nota()) {
            cout << "el estudiante " << dni << " tiene nota " << student.consultar_nota() << endl ;
        }
        else cout << "el estudiante " << dni << " no tiene nota" << endl ;
    }
    else cout << "el estudiante " << dni << " no esta" << endl ;
    cout << endl ;
}

void modificar_nota(Cjt_estudiants& conjunt) {

    int dni ;
    cin >> dni ;
    double nota ;      
    cin >> nota ;
    
    if (conjunt.existeix_estudiant(dni)) {
        Estudiant student = conjunt.consultar_estudiant(dni) ;
        
        if (student.te_nota()) {
            student.modificar_nota(nota) ;
            conjunt.modificar_estudiant(student) ;
        }
        else {
            student.afegir_nota(nota) ;
            conjunt.modificar_estudiant(student) ;
        }
    }
    else {
        cout << "el estudiante " << dni << " no esta" << endl ;
        cout << endl ;
    } 
}

void arrodonir_conjunt(Cjt_estudiants& conjunt) {

    int n = conjunt.mida() ;

    for (int i = 0 ; i < n ; ++i) {
        Estudiant student = conjunt.consultar_iessim(i + 1) ;

        if (student.te_nota()) {
            student.modificar_nota(redondear(student.consultar_nota())) ;
            conjunt.modificar_iessim(i + 1, student) ;
        }
    }
}

int main () {

    Cjt_estudiants conjunt ;
    conjunt.llegir() ;
    int option ;
    cin >> option ;

    while (option != -6) {
        if (option == -1) afegir_estudiant(conjunt) ;
        else if (option == -2) consultar_nota(conjunt) ;
        else if (option == -3) modificar_nota(conjunt) ;
        else if (option == -4) arrodonir_conjunt(conjunt) ; 
        else if (option == -5) {
            conjunt.escriure() ;
            cout << endl ;
        }
        cin >> option ;
    }
}