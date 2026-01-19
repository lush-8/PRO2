#include <iostream>
using namespace std;

int main () {

    int n , x ;
    cin >> n >> x ;

    for (int i = 0 ; i < n ; ++i) {
        int a ;
        cin >> a ;
        int sum = 0 ;

        while (a != x) {
            sum += a ;
            cin >> a ;
        }
        cout << "La suma de la secuencia " << i+1 << " es " << sum << endl ;
        string s ;
        getline(cin, s) ;
    }
}