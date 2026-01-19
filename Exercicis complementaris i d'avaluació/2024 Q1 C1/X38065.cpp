#include <iostream>
#include <string>
#include <map>
using namespace std;

int main () {

    string instruccio ;
    map<string, int> name2coins ;
    map<int, int> coins2freq ;

    while (cin >> instruccio) {
        if (instruccio == "ADD") {
            string name ;
            int numcoins ;
            cin >> name >> numcoins ;
            name2coins[name] = numcoins ;
            ++coins2freq[numcoins] ;
        }
        else if (instruccio == "DELETE") {
            string name ;
            cin >> name ;
            --coins2freq[name2coins[name]] ;
            name2coins.erase(name) ;
        }
        else if (instruccio == "NUMPEOPLE") {
            int numcoins ;
            cin >> numcoins ;
            cout << coins2freq[numcoins] << endl ;
        }
    }
}