#include <bits/stdc++.h>
#define int long long
using namespace std;

int find(int arr[], int n){
    for (int i=n-1; i>=0; i--){
        if (i+1!=arr[i])
            return i+2;
    }  
    return 0; 
}

int32_t main(){
    int t; cin>>t;
    for (int u=0; u<t; u++){
        int n; cin>>n;
        int arr[n];
        for (int i=0; i<n; i++)
            cin>>arr[i];
        cout<<find(arr, n)<<endl;
    }
}