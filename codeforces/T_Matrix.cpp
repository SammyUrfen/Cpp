#include <bits/stdc++.h>
using namespace std;


int main() {
    int n;cin >> n;
    int arr1[n][n];
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin>>arr1[i][j];
        }
    }
    int pd=0,sd=0;
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            if (i==j)
                pd += arr1[i][j];
            if (i+j==n-1)
                sd += arr1[i][j];
        }
    }
    cout<<abs(pd - sd);
}