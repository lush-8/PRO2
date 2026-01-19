#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Pre: 0 <= i <= j < s.size()
// Post: el substring s[i..j] s'ha revessat. La resta de s no ha canviat.
void reverseSubstring(string &s, int i, int j) {

    if (i >= j) return ;
    char aux = s[i] ;
    s[i] = s[j] ;
    s[j] = aux ;
    reverseSubstring(s, i + 1, j - 1) ;
}

int main () {}