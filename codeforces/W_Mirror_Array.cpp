#include <bits/stdc++.h>
using namespace std;


int main() {
    int n,m,temp;cin >> n>>m;
    int org[n][m];
    for (int i=0; i<n; i++){
        for (int j=0; j<m; j++){
            cin>>temp;
            org[i][j] = temp;
        }
    }
    for (int i=0; i<n; i++){
        for (int j=m-1; j>=0; j--){
            cout<<org[i][j]<<" ";
        }
        cout<<endl;
    }
}