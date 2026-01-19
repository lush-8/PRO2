#include <iostream>
#include <string>
#include <map>
using namespace std;

int main () {

    map<string, int> freq ;
    char c ;
    string paraula ;

    while (cin >> c >> paraula) {
        if (c == 'a') ++freq[paraula] ;
        else if (c == 'f') cout << freq[paraula] << endl ;
    }
}