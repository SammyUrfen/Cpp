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
    int sum = 0;
    for (int i=0; i<=n; i++){
        cin>>arr[i];
        sum += arr[i];
    }
    int temp = arr[n];
    sort(all(arr));
    for (int i=0; i<=n; i++) {
        if (arr[i]>temp and arr[i]<=2*temp) {
            temp = arr[i];
        }
    }
    cout << sum - temp << endl;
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