#include <iostream>
#include <string>
#include <cstdlib>
#include <vector>
// Add more includes if you wish ...

using namespace std;

#include "BinTree.hh"

typedef BinTree<char> BT;

int getIdVar(string s)
{
    return atoi(s.substr(1).c_str());
}

// Add auxiliary functions if you wish ...

char getValueAtPostorderPosition(const BinTree<int>& t_pos, const BT& t, int pos)
{
    if (t_pos.value() == pos) return t.value() ;
    int offset = 0 ;

    if (not t_pos.left().empty()) {
        offset = t_pos.left().value() ;

        if (t_pos.left().value() >= pos) return getValueAtPostorderPosition(t_pos.left(), t.left(), pos) ;
    }
    return getValueAtPostorderPosition(t_pos.right(), t.right(), pos - offset) ;
}

int main()
{
    string s1, s2, s3, s4, s5, s6, s7;
    int numvars;
    cin >> s1 >> numvars >> s2;
    vector<BT> t(numvars);
    vector<BinTree<int>> t_pos(numvars) ;
    while (cin >> s1 >> s2) {
        if (s1[0] == 't') {
            int idvar = getIdVar(s1);
            if (s2 == "=BinTree(") {
                char value;
                cin >> value >> s3 >> s4 >> s5 >> s6 >> s7;
                int idvar1 = getIdVar(s4);
                int idvar2 = getIdVar(s6);
                t[idvar] = BT(value, t[idvar1], t[idvar2]);

                int left = 0 ;
                int right = 0 ;

                if (not t_pos[idvar1].empty()) left = t_pos[idvar1].value() ;
                if (not t_pos[idvar2].empty()) right = t_pos[idvar2].value() ;
                t_pos[idvar] = BinTree<int>(left + right + 1, t_pos[idvar1], t_pos[idvar2]) ;
            } else if (s2 == "=") {
                cin >> s3 >> s4;
                int idvar1 = getIdVar(s3);
                if (s4 == ".left();") {
                    t[idvar] = t[idvar1].left();
                    t_pos[idvar] = t_pos[idvar1].left() ;
                } else {
                    t[idvar] = t[idvar1].right();
                    t_pos[idvar] = t_pos[idvar1].right() ;
                }
            }
        } else if (s1 == "cout<<") {
            int idvar = getIdVar(s2);
            cin >> s3;
            t[idvar].setOutputFormat(BinTree<int>::INLINEFORMAT);
            cout << t[idvar] << endl;
        } else if (s1 == "cout<<valueAtPostorderPosition(") {
            int idvar = getIdVar(s2);
            int pos;
            cin >> s3 >> pos >> s4;
            cout << getValueAtPostorderPosition(t_pos[idvar], t[idvar], pos) << endl;
        } else {
            cout << "Error: unexpected command '" << s1 << "'" << endl;
            exit(1);
        }
    }
}