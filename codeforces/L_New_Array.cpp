#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;


void solve(){
    int n; cin >> n;
    int arr[2*n];
    for (int i=n; i<2*n; i++)
        cin >> arr[i];
    for (int i=0; i<n; i++)
        cin >> arr[i];

    for (int i=0; i<2*n; i++)
        cout << arr[i] << " ";
}


int32_t main() {
    solve();
    return 0;
}