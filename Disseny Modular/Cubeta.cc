#include "Cubeta.hh"

// Constructores

Cubeta::Cubeta()
{
    ropacolor = stack<Prenda>() ;
    ropablanca = stack<Prenda>() ;
}

Cubeta::Cubeta(const Cubeta& c)
{
    ropacolor = c.ropacolor ;
    ropablanca = c.ropablanca ;
}

// Modificadores

void Cubeta::anadir_prenda(const Prenda& p)
{
    if (p.consul_color()) ropacolor.push(p) ;
    else ropablanca.push(p) ;
}

void Cubeta::completar_lavadora(Lavadora& lav)
{
    if (lav.esta_inicializada()) {
        if (lav.consultar_color() and not ropacolor.empty()) {
            completar_lavadora_pila_rec(ropacolor, lav) ;
        }
        else if (not lav.consultar_color() and not ropablanca.empty()) {
            completar_lavadora_pila_it(ropablanca, lav) ;
        }
        return ;
    }
}

// Escritura

void Cubeta::escribir() const
{
    cout << "Ropa de color de la cubeta: " << endl ;
    escribir_pila_prenda(ropacolor) ;
    cout << "Ropa blanca de la cubeta: " << endl ;
    escribir_pila_prenda(ropablanca) ;
    cout << endl ; 
}

// Privados

void Cubeta::completar_lavadora_pila_rec(stack<Prenda>& p, Lavadora& l)
{
    int pmax = l.consultar_peso_maximo() ;
    int pes = l.consultar_peso() ;

    if (p.empty() or pes == pmax or pes + p.top().consul_peso() > pmax) return ;
    else {
        if (pes + p.top().consul_color() <= pmax) {
            l.anadir_prenda(p.top()) ;
            p.pop() ;
        }
        completar_lavadora_pila_rec(p, l) ;
    }
}

void Cubeta::completar_lavadora_pila_it(stack<Prenda>& p, Lavadora& l)
{
    int pmax = l.consultar_peso_maximo() ;

    while (not p.empty() and l.consultar_peso() + p.top().consul_peso() <= pmax) {
        l.anadir_prenda(p.top()) ;
        p.pop() ;
    }
}

void Cubeta::escribir_pila_prenda(const stack<Prenda>& p)
{
    stack<Prenda> aux = p ;

    while (not aux.empty()) {
        aux.top().escribir() ;
        aux.pop() ;
    }
}