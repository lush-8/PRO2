#include <iostream>
#include <map>
#include <set>
using namespace std;

int main () {

    string op ;
    map<string, int> person2age ;
    map<int, int> age2freq ;
    map<int, set<string>> age2people ;

    while (cin >> op) {
        if (op == "NEWPERSON") {
            string person ;
            int age ;
            cin >> person >> age ;
            person2age[person] = age ;
            ++age2freq[age] ;
            age2people[age].insert(person) ;
        }
        else if (op == "BIRTHDAY") {
            string person ;
            cin >> person ;

            if (person2age.find(person) != person2age.end()) {
                --age2freq[person2age[person]] ;
                age2people[person2age[person]].erase(person) ;
                ++person2age[person] ;
                ++age2freq[person2age[person]] ;
                age2people[person2age[person]].insert(person) ;
            }
        }
        else if (op == "NUMBERWITHAGE") {
            int age ;
            cin >> age ;

            if (age2freq.find(age) != age2freq.end()) {
                cout << age2freq[age] << endl ;
            }
            else cout << 0 << endl ;
        }
        else if (op == "PEOPLEWITHAGE") {
            int age ;
            cin >> age ;
            set<string>::iterator it = age2people[age].begin() ;

            if (it != age2people[age].end()) {
                bool primer = true ;

                while (it != age2people[age].end()) {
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