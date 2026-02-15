#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;


void solve(){
    int n; cin >> n;
    int freq[2001] = {0};
    int distinct = 0;
    for (int i=0; i<n; i++){
        int x; cin >> x;
        if (freq[x+1000] == 0) {
            freq[x+1000]++;
            distinct++;
        }
    }
    cout << distinct << endl;
}


int32_t main() {
    solve();
    return 0;
}