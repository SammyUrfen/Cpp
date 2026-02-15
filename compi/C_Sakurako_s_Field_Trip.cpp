#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    vector<int> arr(n+1);
    for (int i=1; i<=n; i++){
        cin>>arr[i];
    }
    for (int i=1; i<n; i++){
        if ((arr[i] == arr[i+1] or arr[i] == arr[i-1]) && arr[i] != arr[n-i+2] && arr[i] != arr[n-i]) {
            if (arr[i] != arr[n-i+1]) swap(arr[i], arr[n-i+1]);
        }
    }
    int disturb = 0;
    for (int i=1; i<n; i++){
        if (arr[i] == arr[i+1]) disturb++;
    }
    cout<<disturb<<endl;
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