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
    vector<int> arr(n);
    set<int> st;
    for (int i=0; i<n; i++) {
        cin >> arr[i];
        int temp = arr[i] & k;
        if (temp==k) {
            st.insert(i);
        }
    }
    auto it = st.begin();
    int ans = INT32_MAX;
    for (it; it!=st.end(); it++) {
        ans &= arr[*it];
    }
    if (ans != k) cout << "NO" << endl;
    else {
        cout << "YES" << endl;
        cout << st.size() << endl;
        for (auto it = st.begin(); it!=st.end(); it++) {
            cout << *it+1 << " ";
        }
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