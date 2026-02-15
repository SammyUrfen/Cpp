#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n; cin >> n;
    map<int, int> freq;
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        freq[x]++;
    }
    int count = 0;
    for (auto [key, val] : freq) {
        if (val != key) {
            if (val > key) count += val - key;
            else count += val;
        }
    }
    cout << count << endl;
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