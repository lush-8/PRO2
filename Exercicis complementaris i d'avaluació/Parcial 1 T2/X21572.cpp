#include <iostream>
#include <map>
#include <set>
using namespace std;

int main () {

    string op ;
    map<string, int> client2money ;
    set<string> peopleinred ;
    int numberinred = 0 ;

    while (cin >> op) {
        if (op == "TRANSACTION") {
            string client ;
            int money ;
            cin >> client >> money ;
            int saldo = 0 ;
            
            if (client2money.find(client) != client2money.end()) {
                saldo = client2money[client] + money ;
            }
            else saldo = money ;

            client2money[client] = saldo ;

            if (saldo < 0) {
                if (peopleinred.find(client) == peopleinred.end()) {
                    peopleinred.insert(client) ;
                    ++numberinred ;
                }
            }
            if (saldo >= 0) {
                if (peopleinred.find(client) != peopleinred.end()) {
                    peopleinred.erase(client) ;
                    --numberinred ;
                }
            }
        }
        else if (op == "NUMBERINRED") {
            cout << numberinred << endl ;

        }
        else if (op == "PEOPLEINRED") {
            set<string>::iterator it = peopleinred.begin() ;

            if (it != peopleinred.end()) {
                bool primer = true ;

                while (it != peopleinred.end()) {
                    if (primer) {
                        cout << *it ;
                        primer = false ;
                    }
                    else cout << ' ' << *it ;
                    ++it ;
                }
                cout << endl ;
            }
            else cout << endl ;
        }
    }
}