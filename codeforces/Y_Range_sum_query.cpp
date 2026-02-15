#include <bits/stdc++.h>
#define int long long
using namespace std;


int32_t main() {
    int n,m,temp;cin >> n>>m;
    int arr[n+1] = {0};
    arr[0] = 0;
    for (int i=1; i<n+1; i++){
        cin>>temp;
        arr[i] = arr[i-1] + temp;
    }
    while (m--){
        int a,b; cin >> a >> b;
        cout << arr[b] - arr[a-1] << endl;
    }
    
}