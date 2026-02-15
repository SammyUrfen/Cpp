#include <bits/stdc++.h>
#define int long long
using namespace std;
    

int32_t main() {
    int n,m;cin >> n>>m;
    int arr1[n][m];
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin>>arr1[i][j];
        }
    }
    int b;cin >> b;
    bool found = false;

    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            if (arr1[i][j]==b){
                found = true;
                break;
            }
        }
    }

    if (found){
        cout<<"will not take number";
    }
    else{
        cout<<"will take number";
    }
}