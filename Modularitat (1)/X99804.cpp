#include "Estudiant.hh"
#include <algorithm>
#include <vector>
using namespace std;

vector<int> selected_subjects(int n) {

    vector<int> v(n) ;

    for (int i = 0 ; i < n ; ++i) {
        cin >> v[i] ;
    }
    return v ;
}

bool find_subject(const vector<int>& selected, int subject) {

    int n = selected.size() ;

    for (int i = 0 ; i < n ; ++i) {
        if (selected[i] == subject) return true ;
    }
    return false ;
}

bool ordenacion(const Estudiant& a, const Estudiant& b) {

    if (a.consultar_nota() == b.consultar_nota()) return a.consultar_DNI() < b.consultar_DNI() ;
    return a.consultar_nota() > b.consultar_nota() ;
}

int main () {

    int n_students , n_subjects , n_selected ;
    cin >> n_students >> n_subjects >> n_selected ;
    vector<int> selected = selected_subjects(n_selected) ;
    vector<Estudiant> students ;

    for (int i = 0 ; i < n_students ; ++i) {
        int dni ;
        cin >> dni ;
        Estudiant student(dni) ;

        for (int j = 0 ; j < n_subjects ; ++j) {
            double nota ;
            cin >> nota ;
            
            if (find_subject(selected, j + 1)) {
                if (not student.te_nota()) student.afegir_nota(nota/n_selected) ;
                else student.modificar_nota(student.consultar_nota() + nota/n_selected) ; 
            }
        }
        students.push_back(student) ;
    }
    sort(students.begin(), students.end(), ordenacion) ;

    for (int i = 0 ; i < n_students ; ++i) {
        students[i].escriure() ;
    }
}