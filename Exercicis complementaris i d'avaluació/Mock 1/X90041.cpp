#include <iostream>
#include <map>
#include <set>
using namespace std;

int main () {

    string instruction ;
    map<string, set<string>> student2subject ;
    map<string, set<string>> subject2student ;

    while (cin >> instruction) {
        if (instruction == "ENROLL") {
            string student , subject ;
            cin >> student >> subject ;
            student2subject[student].insert(subject) ;
            subject2student[subject].insert(student) ;
        }
        else if (instruction == "QUIT") {
            string student , subject ;
            cin >> student >> subject ;
            student2subject[student].erase(subject) ;
            subject2student[subject].erase(student) ;
        }
        else if (instruction == "SUBJECTSOFSTUDENT") {
            string student ;
            cin >> student ;
            set<string>::iterator it = student2subject[student].begin() ; 

            if (it != student2subject[student].end()) {
                cout << *it ;
                ++it ;
                
                while (it != student2subject[student].end()) {
                    cout << ' ' << *it ;
                    ++it ;
                }
            }
            cout << endl ;
        }
        else if (instruction == "STUDENTSOFSUBJECT") {
            string subject ;
            cin >> subject ;
            set<string>::iterator it = subject2student[subject].begin() ;

            if (it != subject2student[subject].end()) {
                cout << *it ;
                ++it ;
                
                while (it != subject2student[subject].end()) {
                    cout << ' ' << *it ;
                    ++it ;
                }
            }
            cout << endl ;
        }
    }
}