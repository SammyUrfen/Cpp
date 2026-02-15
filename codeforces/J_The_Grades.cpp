#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

bool cmp(pair<string,vector<int>> a, pair<string,vector<int>> b) {
    if (a.second[0] == b.second[0]) {
        return a.first < b.first;
    }
    return a.second[0] > b.second[0];
}

void solve() {
    int n; cin >> n;
    vector<pair<string, vector<int>>> v(n, pair<string, vector<int>>("0", vector<int>(5)));
    for (int i=0; i<n; i++) {
        cin >> v[i].first;
        int sum = 0;
        for (int j=1; j<5; j++) {
            cin >> v[i].second[j];
            sum += v[i].second[j];
        }
        v[i].second[0] = sum;
    }

    sort(all(v), cmp);

    for (int i=0; i<n; i++) {
        cout << v[i].first << " ";
        for (int j=0; j<5; j++) cout << v[i].second[j] << " ";
        cout << endl;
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