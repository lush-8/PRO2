#include <vector>
using namespace std;
 
struct parint {int prim, seg;};
 
parint max_min1(const vector<int>& v)
/* Pre: v.size()>0 */
/* Post: el primer componente del resultado es el valor maximo de v;
   el segundo componente del resultado es el valor minimo de v */
{
    int n = v.size() ;
    parint par_result ;
    par_result.prim = par_result.seg = v[0] ;

    for (int i = 1 ; i < n ; ++i) {
        if (v[i] > par_result.prim) par_result.prim = v[i] ;
        if (v[i] < par_result.seg) par_result.seg = v[i] ;
    }
    return par_result ;
}
 
pair<int,int> max_min2(const vector<int>& v)
/* Pre: v.size()>0 */
/* Post: el primer componente del resultado es el valor maximo de v;
   el segundo componente del resultado es el valor minimo de v */
{
    int n = v.size() ;
    pair<int, int> result(v[0], v[0]) ;

    for (int i = 1 ; i < n ; ++i) {
        if (v[i] > result.first) result.first = v[i] ;
        if (v[i] < result.second) result.second = v[i] ;
    }
    return result ;
}
 
void max_min3(const vector<int>& v, int& x, int& y)
/* Pre: v.size()>0 */
/* Post: x es el valor maximo de v;  y es el valor minimo de v */
{
    int n = v.size() ;
    x = y = v[0] ;

    for (int i = 1 ; i < n ; ++i) {
        if (v[i] > x) x = v[i] ;
        if (v[i] < y) y = v[i] ;
    }
} 