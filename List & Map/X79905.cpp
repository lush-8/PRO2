#include <iostream>
#include <string>
#include <map>
using namespace std;

int main () {

    map<string, int> freq ;
    char c ;
    string paraula ;

    while (cin >> c >> paraula) {
        map<string, int>::const_iterator it = freq.find(paraula) ;
        if (c == 'a') {
            if (it == freq.end()) freq[paraula] = 1 ;
            else ++freq[paraula] ;
        }
        else if (c == 'e') {
            if (it != freq.end()) {
                if (it -> second == 1) freq.erase(it) ;
                else freq[paraula] = (*it).second - 1 ;
            }
        }
        else if (c == 'f') {
            if (it == freq.end()) cout << 0 << endl ;
            else cout << it -> second << endl ;
        }
    }
}