#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define vvi vector<vector<int>>
using namespace std;

bool multipletescases = false;


void solve() {
    int n, k; cin >> n >> k;
    vi arr;
    set<int> st;
    for (int i=1; i<=n; i++) {
        int x; cin >> x;
        if (st.find(x) == st.end()) {
            st.insert(x);
            arr.push_back(i);
            if (st.size() >= k) {
                break;
            }
        }
    }
    if (st.size() < k) {
        cout << "NO" << endl;
        return;    
    }
    cout << "YES" << endl;
    for (int i=0; i<k; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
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