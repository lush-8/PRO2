#include "CuaIOParInt.hh"
#include "ParInt.hh"
#include <iostream>
#include <queue>

void repartir_cues(queue<ParInt>& q, queue<ParInt>& q1, queue<ParInt>& q2) {

    int cont_1 = 0 , cont_2 = 0 ;

    while (not q.empty()) {
        ParInt p = q.front() ;
        q.pop() ;

        if (cont_1 <= cont_2) {
            q1.push(p) ;
            cont_1 += p.segon() ;
        }
        else {
            q2.push(p) ;
            cont_2 += p.segon() ;
        }
    }
}

int main () {

    queue<ParInt> q ;
    llegirCuaParInt(q) ;
    queue<ParInt> q1 ;
    queue<ParInt> q2 ;
    repartir_cues(q, q1, q2) ;
    escriureCuaParInt(q1) ;
    cout << endl ;
    escriureCuaParInt(q2) ;
}