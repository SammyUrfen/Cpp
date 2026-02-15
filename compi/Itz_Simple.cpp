#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n, k, p; cin >> n >> k >> p;
    vector<int> chairs(n);
    int max1 = 0, sum = 0;
    for (int i=0; i<n; i++) {
        cin >> chairs[i];
        sum += chairs[i];
        if (chairs[i] > max1) {
            max1 = chairs[i];
        }
    }
    int varun = sum + p - max1;
    int ved = max1 + k;
    if (ved < varun) {
        cout << "Varun" << endl;
    }
    else if (ved == varun) {
        cout << "Equal" << endl;
    }
    else {
        cout << "Ved" << endl;
    }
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