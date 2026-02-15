#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;

int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n,k; cin>>n>>k;
        int sweets[n];
        int calorie = 0, count = 0;
        bool limit = true;
        for (int i=0; i<n; i++){
            cin>>sweets[i];
            if (calorie+sweets[i]<=k and limit){
                calorie += sweets[i];
                count++;
            }
            else
                limit = false;
        }
        cout<<count<<endl;
    }
}