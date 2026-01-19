#include "Lavadora.hh"

// Constructor

Lavadora::Lavadora()
{
    prendas = list<Prenda>() ;
    col = false ;
    pes = 0 ;
    ini = false ;
    pesmax = 0 ;
}

// Modificadores

void Lavadora::inicializar(int pmax, bool col)
{
    pesmax = pmax ;
    this->col = col ;
    ini = true ;
    prendas = list<Prenda>() ;
    pes = 0 ;
}

void Lavadora::anadir_prenda(const Prenda& p)
{
    prendas.push_back(p) ;
    pes += p.consul_peso() ;
}

void Lavadora::lavado()
{
    while(not prendas.empty()) prendas.pop_front() ;
    ini = false ;
    pes = 0 ;
}

// Consultores

bool Lavadora::esta_inicializada() const
{
    return ini ;
}

bool Lavadora::consultar_color() const 
{
    return col ;
}

int Lavadora::consultar_peso() const
{
    return pes ;
}

int Lavadora::consultar_peso_maximo() const
{
    return pesmax ;
}

// Escritura

void Lavadora::escribir() const 
{
    if (not ini) cout << "Lavadora no inicializada" << endl << endl ;
    else {
        cout << "Lavadora de " ;
        
        if (col) cout << "color, " ;
        else cout << "blanco, " ;
        cout << "con peso actual " << pes << " y peso maximo " << pesmax << "; sus prendas son" << endl ;
        
        if (pes != 0) {
            list<Prenda> aux = prendas ;
            
            while (not aux.empty()) {
                aux.front().escribir() ;
                aux.pop_front() ;
            }
        }
        cout << endl ;
    }
}