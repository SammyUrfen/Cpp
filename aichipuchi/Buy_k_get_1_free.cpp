#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;
bool multipletescases = true;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];
    sort(all(arr));
    
    vector<int> prefix(n);
    prefix[0] = arr[0];
    vector<int> pransefix(n);
    
    for (int i = 1; i < n; i++) {
        prefix[i] = arr[i] + prefix[i-1];
        if (i >= k) {
            pransefix[i] = ((i>k) ? pransefix[i-k-1] : 0) + arr[i-k];
        }
    }
    
    for(int i = 0; i < n; i++) {  
        cout << prefix[i] - pransefix[i] << " ";
    }
    cout << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t = 1;
    if(multipletescases) {
        cin >> t;
    }
    while(t--) {
        solve();
    }
    return 0;
}