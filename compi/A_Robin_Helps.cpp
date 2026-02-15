#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int t; cin>>t;
    while(t--){
        int n, K; cin>>n >> K;
        int bal[n];
        for(int i=0; i<n; i++){
            cin>>bal[i];
        }
        int balance=0;
        int people = 0;
        for(int i=0; i<n; i++){
            if(bal[i] == 0 and balance>0){
                balance--;
                people++;
            }
            else if(bal[i] >= K){
                balance += bal[i];
            }
        }
        cout<<people<<endl;
    }
}