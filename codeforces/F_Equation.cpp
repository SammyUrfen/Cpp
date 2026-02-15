#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;


int eqn(int a, int n) {
    int ans = 0;
    int i = 2;
    int p = 1;
    while(i<=n) {
        p *= a*a;
        ans += p;
        i += 2;
    }
    return ans;
}


int32_t main() {
    int a, b; cin>>a>>b;
    int ans = eqn(a, b);
    cout << ans;
}