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
    int odd = 0, even = 0;
    for (int i=0; i<n; i++){
        cin>>arr[i];
        if (arr[i]%2==0) even++;
        else odd++;
    }
    int count = 0;
    if (odd!=0) count = 1+even+(odd-1)/2;
    cout << count << endl;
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