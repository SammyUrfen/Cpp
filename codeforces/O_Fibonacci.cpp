#include <bits/stdc++.h>
#define int long long
using namespace std;
    

int32_t main() {
    int t;cin >> t;
    int fib[3];
    fib[1] = 0;
    fib[2] = 1;
    for (int i=3; i<=t; i++){
        fib[i%3] = fib[(i-1)%3] + fib[(i-2)%3];
    }
    cout<<fib[t%3];
}