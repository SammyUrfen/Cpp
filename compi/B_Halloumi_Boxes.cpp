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
    int n, k; cin >> n >> k;
    bool sorted = true;
    vector<int> arr(n);
    for (int i=0; i<n; i++) {
        cin >> arr[i]; 
        if (i>0 && arr[i-1]>arr[i]) {
            sorted = false;
        }
    }
    if (k>1 or sorted) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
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