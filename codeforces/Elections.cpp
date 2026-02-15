#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n, x; cin >> n >> x;

    vector<int> votes(n), a(n), b(n);
    int win = 0;

    for (int i=0; i<n; i++) cin >> a[i];
    for (int i=0; i<n; i++) cin >> b[i];

    for (int i=0; i<n; i++) {
        votes[i] = b[i] - a[i];
        if (votes[i] < 0) {
            win++;
        }
    }

    sort(all(votes));
    int i=win;
    
    while (x > votes[i] and i <=n/2) {
        x -= ++votes[i];
        win++;
        i++;
    }

    cout << ((win > n/2) ? "YES" : "NO") << endl; 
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