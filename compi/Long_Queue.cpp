#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    int arr[n];
    int pos = n;
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    for (int i=n-2; i>=0; i--){
        if (arr[i]<=arr[n-1]/2) pos--;
        else break;
    }

    cout << pos << endl;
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