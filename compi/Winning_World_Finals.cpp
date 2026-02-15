
#include <bits/c++io.h>
#include <iostream>
using namespace std;

int solve(int m, int p) {
    int count = 0;
    while (p+m+1<=980 and m<299) {
        p += 20;
        m += 1;
        count += 1;

    }
    return count;
}

int main()
{
    int t;cin >> t;
    while (t--) {    
        int m, p; cin >> m >> p;
        cout << solve(m ,p) << endl;
    }
}