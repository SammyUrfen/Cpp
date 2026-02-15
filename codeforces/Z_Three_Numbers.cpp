#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int k,s; cin>>k>>s;
    int ans = 0;
    if (s<=k){
        ans = ((s+1)*(s+2))/2;
    }
    else {
        for (int i = 0; i<=k; i++){
            for (int j = 0; j<=k; j++){
                int m = s-i-j;
                if (m<=k and m>=0){
                ans++;                
                }
            }
        }
    }
    cout<<ans;
}