#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;

#include "BinTree.hh"

int getIdVar(string s)
{
 return atoi(s.substr(1).c_str());
}

struct TreeItem {
    int value = 0 ;
    int size = 0 ;
    int sum = 0 ;
};

ostream& operator<<(ostream& out, const TreeItem& t) 
{
    out << t.value ;
    return out ;
}

int main()
{
 string s1, s2, s3, s4, s5, s6, s7;
 int numvars;
 cin >> s1 >> numvars >> s2;
 vector<BinTree<TreeItem>> v(numvars) ;

 while (cin >> s1 >> s2) {
  if (s1[0] == 't') {
   int idvar = getIdVar(s1);

   if (s2 == "=BinTree(") {
    int value;
    cin >> value >> s3 >> s4 >> s5 >> s6 >> s7;
    int idvar1 = getIdVar(s4);
    int idvar2 = getIdVar(s6);

    TreeItem left = TreeItem() ;

    if (not v[idvar1].empty()) left = v[idvar1].value() ;

    TreeItem right = TreeItem() ; 

    if (not v[idvar2].empty()) right = v[idvar2].value() ;

    TreeItem root = TreeItem() ;
    root.value = value ;
    root.size = 1 + left.size + right.size ;
    root.sum = value + left.sum + right.sum ;
    v[idvar] = BinTree<TreeItem>(root, v[idvar1], v[idvar2]) ;
   } 
   else if (s2 == "=") {
    cin >> s3 >> s4;
    int idvar1 = getIdVar(s3);

    if (s4 == ".left();") {
        v[idvar] = v[idvar1].left() ;
    } 
    else {
        v[idvar] = v[idvar1].right() ;
    }
   }
  } 
  else if (s1 == "cout<<") {
   int idvar = getIdVar(s2);
   cin >> s3;

   v[idvar].setOutputFormat(BinTree<int>::INLINEFORMAT) ;
   cout << v[idvar] << endl ;
  } 
  else if (s1 == "cout<<size(") {
   int idvar = getIdVar(s2);
   cin >> s3;

   if (not v[idvar].empty()) cout << v[idvar].value().size << endl ;
   else cout << 0 << endl ;
  } 
  else if (s1 == "cout<<sum(") {
   int idvar = getIdVar(s2);
   cin >> s3;

   if (not v[idvar].empty()) cout << v[idvar].value().sum << endl ;
   else cout << 0 << endl ;
  }
 }
}