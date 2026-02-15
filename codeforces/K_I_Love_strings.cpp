#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    int t; cin >> t;
    while(t--){
        string a, b;
        cin >> a >> b;

        int n = a.size(), m = b.size();
        for (int i=0; i<max(n,m); i++){
            if (i<n and i<m){
                cout<<a[i]<<b[i];
            }else if (i<n){
                cout<<a[i];
            }else {
                cout<<b[i];
            }
        }
        cout<<endl;
    }
}