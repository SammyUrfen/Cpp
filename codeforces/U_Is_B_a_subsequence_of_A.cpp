#include <bits/stdc++.h>
#define int long long
using namespace std;
    

int32_t main() {
    int n,m;cin >> n>>m;
    int arr1[n];
    int sub[m];
    for (int i=0; i<n; i++){
        cin>>arr1[i];
    }
    for (int i=0; i<m; i++){
        cin>>sub[i];
    }

    
    int s=0;
    for (int i=0; i<n; i++){
        if (arr1[i]==sub[s])
            s++;
    }

    if (s == m)
        cout<<"YES";
    else
        cout<<"NO";
}