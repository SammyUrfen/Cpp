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
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    int pairs = n;
    for (int i=0; i<n-1; i++){
        for(int k=i+1; k<n; k++){
            int diff = abs(arr[i] - arr[k]);
            if (diff==abs(k-i)) pairs += 2*abs(k-i+1);
            else if (diff>abs(k-i) and diff<2*n-2) {
                int a = abs(k-i);
                if (i+a>diff) pairs++;
                if (n-k+a>diff) pairs++;
            }
        }
    }
    cout << pairs << endl;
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