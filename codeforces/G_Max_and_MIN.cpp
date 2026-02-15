#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;


void minmax(int n) {
    int arr[n], mx=0, mn=999999;
    for (int i=0; i<n; i++) {
        cin>>arr[i];
        if (arr[i]>mx)
            mx = arr[i];
        if (arr[i]<mn)
            mn = arr[i];
    }
    cout << mn <<" "<< mx;
}


int32_t main() {
    int n; cin>>n;
    minmax(n);
}