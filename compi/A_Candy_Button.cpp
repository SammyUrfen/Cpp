#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, c; cin >> n >> c;
    int count = 1;
    int x; cin >> x;
    int x2;
    for (int i=1; i<n; i++){
        cin >> x2;
        if (x2 - x >= c) {
            count++;
            x = x2;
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