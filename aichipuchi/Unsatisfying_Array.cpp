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


struct trip
{
    int l;
    int r;
    int a;
};



void solve() {
    int n, k; cin >> n >> k;
    vector<trip> trips(n);
    vector<vector<int>> data(n, vector<int>(n, 1));
    for (int i = 0; i < k; i++) {
        cin >> trips[i].l >> trips[i].r >> trips[i].a;
        for (int j = trips[i].l - 1; j < trips[i].r; j++) {
            data[j][trips[i].a-1] = 0;
        }
    }
    vector<int> pos(n, -1), ans(n);    
    for (int i = 0; i < n; i++) {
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