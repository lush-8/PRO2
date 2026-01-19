#include "Cubeta.hh"
#include "Lavadora.hh"
#include "Prenda.hh"
#include "readbool.hh"
using namespace std;

int main () {

    Lavadora lavadora ;
    Cubeta cubeta ;
    int option ;
    cin >> option ;

    while (option != -8) {    
        // inicializar lavadora (datos: peso máximo y color)
        if (option == -1) {
            int p_max ;
            cin >> p_max ;
            lavadora.inicializar(p_max, readbool()) ;
        }
        // añadir una prenda a la lavadora (datos: peso  y color de la prenda)
        else if (option == -2) {
            int peso ;
            cin >> peso ;
            Prenda prenda(peso, readbool()) ;
            lavadora.anadir_prenda(prenda) ;
        }
        // añadir una prenda a la cubeta (datos: peso  y color de la prenda)
        else if (option == -3) {
            int peso ;
            cin >> peso ;
            Prenda prenda(peso, readbool()) ;
            cubeta.anadir_prenda(prenda) ;
        }
        // completar la lavadora
        else if (option == -4) cubeta.completar_lavadora(lavadora) ;     
        // realizar un lavado
        else if (option == -5) lavadora.lavado() ;
        // escribir el contenido de la cubeta
        else if (option == -6) {
            cout << "   Cubeta: " << endl ;
            cubeta.escribir() ;
        }
        // escribir el contenido de la lavadora
        else if (option == -7) {
            cout << "   Lavadora: " << endl ;
            lavadora.escribir() ;
        }
        cin >> option ;
    }
}