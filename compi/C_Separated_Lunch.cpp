#include <bits/stdc++.h>
#include <string>
#define int long long
using namespace std;

int32_t main() {
    int n; cin>>n;
    int a = 0;
    int b = 0;
    int arr[n];
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    for (int i=0; i<n-1; i++){
        if (arr[i] + arr[i+1] > arr[i+2]){
            
        }
    }
    if (a > b)
        cout<<b;
    else
        cout<<a;
}