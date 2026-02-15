#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

int findnums(int n) {
    int num = 1;
    if (n==1) return 0;
    for (int i=2; i*i<=n; i++) {
        if (n%i == 0) {
            num = i;
            break;
        }
    }
    if (num == 1) return 1;
    return 1 + findnums(n/num);
    
}

void solve() {
    int h, k; cin>>h>>k;
    int pow = 1;
    int divisors = 0;
    while (pow*2 <= k) {
        pow*=2;
        divisors++;
    }
    int p = h;

    divisors += findnums(p);
    cout << divisors << endl;

}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases){
        cin>>t;
    }
    while(t--){
        solve();
    }
    return 0;
}