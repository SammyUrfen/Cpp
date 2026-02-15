#include <iostream>
#define int long long
using namespace std;
    
void solve(int num[], int n){
    int mn = INT64_MAX;
    for (int i=0; i<n-1; i++){
        for (int j=i+1; j<n; j++){
            mn = min(mn, num[i]+num[j]+j-i);
        }
    }
    cout<<mn<<endl;
}

int32_t main() {
    int t;cin >> t;
    for (int i=0; i<t; i++){
        int n;cin >> n;
        int num[n];
        for (int j=0; j<n; j++){
            cin >> num[j];
        }
        solve(num,n);
    }
}