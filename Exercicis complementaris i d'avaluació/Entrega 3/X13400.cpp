// lush@estudiantat.upc.edu L33
// arnau@estudiantat.upc.edu L51

#include "Cjt_estudiants.hh"

// void afegir_estudiant(const Estudiant &est, bool& b);
/* Pre: el paràmetre implícit no està ple */
/* Post: b = indica si el p.i. original conté un estudiant amb el dni d'est;
   si b = fals, s'ha afegit l'estudiant est al paràmetre implícit */
void Cjt_estudiants::afegir_estudiant(const Estudiant& est, bool& b)
{
    int pos = cerca_dicot(vest, 0, nest - 1, est.consultar_DNI()) ;
    b = pos < nest and vest[pos].consultar_DNI() == est.consultar_DNI() ;

    if (!b) {
        // la Pre nos asegura que el p.i no está lleno
        for (int i = nest ; i > pos ; --i) vest[i] = vest[i-1] ; 
        vest[pos] = est ;
        ++nest ;

        if (est.te_nota()) incrementar_interval(est.consultar_nota()) ;        
    }
}

// void esborrar_estudiant(int dni, bool& b);
/* Pre: cert */
/* Post: b indica si el paràmetre implícit original tenia un estudiant 
   amb el dni dni; si b, aquest estudiant ha quedat eliminat
   del paràmetre implícit */
void Cjt_estudiants::esborrar_estudiant(int dni, bool& b)
{
    int pos = cerca_dicot(vest, 0, nest - 1, dni) ;
    b = pos < nest and vest[pos].consultar_DNI() == dni ;

    if (b) {
        if (vest[pos].te_nota()) decrementar_interval(vest[pos].consultar_nota()) ;
        for (int i = pos ; i < nest - 1 ; ++i) vest[i] = vest[i+1] ;
        --nest ;
    }
}

// void incrementar_interval(double x);
/* Pre: x és una nota vàlida */
/* Post: al paràmetre implícit, s'ha incrementat en una unitat el valor de
   la posició d'"intervals" corresponent a x */
void Cjt_estudiants::incrementar_interval(double x) 
{
    if (0 <= x and x < 10) ++intervals[int(x)] ;
    else if (x == 10) ++intervals[9] ;
}

// void decrementar_interval(double x);
/* Pre: x és una nota vàlida */
/* Post: al paràmetre implícit, s'ha decrementat en una unitat el valor de
   la posició d'"intervals" corresponent a x */
void Cjt_estudiants::decrementar_interval(double x) 
{
    if (0 <= x and x < 10) --intervals[int(x)] ;
    else if (x == 10) --intervals[9] ;
}