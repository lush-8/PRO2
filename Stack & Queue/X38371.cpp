#include <iostream>
#include <queue>
using namespace std;

int find_min(queue<int> q) {

    int min = 1001 ;

    while (not q.empty()) {
        if (q.front() < min) min = q.front() ;
        q.pop() ;
    }
    return min ;
}

int find_max(queue<int> q) {

    int max = -1002 ;

    while (not q.empty()) {
        if (q.front() > max) max = q.front() ;
        q.pop() ;
    }
    return max ;
}

int main () {

    int n ;
    cin >> n ;
    queue<int> q ;
    int min = n , max = n ;
    double sum = 0 ;

    while (n <= 1000 and n >= -1001) {
        if (n == -1001) {
            if (not q.empty()) {
                int x = q.front() ;
                sum = sum - x ;
                q.pop() ;

                if (min == x) min = find_min(q) ;
                if (max == x) max = find_max(q) ;
            }
        }
        else {
            q.push(n) ;
            sum += n ;

            if (n > max) max = n ;
            if (n < min) min = n ;
        }
        if (not q.empty()) {
            cout << "min " << min << "; " ;
            cout << "max " << max << "; " ;
            cout << "media " << sum/q.size() << endl ;
        }
        else cout << 0 << endl ;
        cin >> n ;
    }
}