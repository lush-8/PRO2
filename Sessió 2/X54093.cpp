// v1
#include <iostream>
#include <vector>
using namespace std;

vector<string> printTree(vector<string>& v1, vector<string>& v2, int n) {

    vector<string> copy(n) ;
    int size1 = v1.size() ;
    int size2 = v2.size() ;
    bool check1 , check2 ;
    check1 = check2 = false ;
    string criteri = "-|" ;
    string branch = " |" ;

    for (int i = 0 ; i < n ; ++i) {
        if (i < size1) {
            if (size1 == 1) copy[i] = branch + v1[i] ;
            else {
                if (v1[i] == criteri) check1 = true ;
                if (not check1) copy[i] = string(2, ' ') + v1[i] ;
                else copy[i] = branch + v1[i] ;
            }
        }
        else if (i == size1) copy[i] = criteri ;
        else {
            if (size2 == 1) copy[i] = branch + v2[i-size1-1] ;
            if (size2 > 1) {
                if (not check2) copy[i] = branch + v2[i-size1-1] ;
                else copy[i] = string(2, ' ') + v2[i-size1-1] ;
                if (v2[i-size1-1] == criteri) check2 = true ;
            }
        }
    }
    return copy ;
}

vector<string> tree(int n) {

    if (n == 0  or n == 1) return vector<string>(1, "*") ;
    else {
        vector<string> first = tree(n-2) ;
        vector<string> second = tree(n-1) ;
        int size = first.size() + second.size() + 1 ;
        vector<string> v(size) ;
        v = printTree(first, second, size) ;
        return v ;
    }
}

void print(const vector<string>& tree) {

    int n = tree.size() ;

    for (int i = 0 ; i < n ; ++i) {
        cout << tree[i] << endl ;
    }
}

int main () {

    int n ;

    while (cin >> n) {
        print(tree(n)) ;
        cout << endl ;
    }
}

/*
// v2
#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<string> crear_vector(int n) {

    if (n <= 1) return vector<string>(1, "*") ;
    else {
        vector<string> v = crear_vector(n - 2) ;
        int mid = v.size() ;
        v.push_back("|-") ;
        vector<string> aux = crear_vector(n - 1) ;
        int aux_size = aux.size() ;

        for (int i = 0 ; i < aux_size ; ++i) v.push_back(aux[i]) ;
        int new_size = v.size() ;
        bool branch = false ;
        char last ;

        for (int i = 0 ; i < new_size ; ++i) {
            if (i != mid) {
                last = v[i].back() ;

                if (last == '*' or last == '-') {
                    branch = not branch ;
                    v[i] += "| " ;
                }
                else if (branch) v[i] += "| " ;
                else v[i] += "  " ;
            }
        }
        return v ;
    }
}

void print(const vector<string>& v) {

    int n = v.size() ;

    for (int i = 0 ; i < n ; ++i) {
        int m = v[i].size() - 1 ;

        for (int j = m ; j >= 0 ; --j) cout << v[i][j] ;
        cout << endl ;
    }
    cout << endl ;
}

int main () {

    int n ;

    while (cin >> n) {
        vector<string> v = crear_vector(n) ;
        print(v) ;
    }
}
*/