#include <bits/stdc++.h>
#define int long long
using namespace std;
    
bool nd(int sub[], int s) {
    for (int i=0; i<s-1; i++) {
        if (sub[i]>sub[i+1])
            return false;
    }
    return true;
}

int32_t main() {
    int t;cin >> t;
    while(t--){
        int n;cin >> n;
        int nums[n];
        for (int i=0; i<n; i++)
            cin >> nums[i];
        int count=0;
        for (int x=0; x<n; x++) {
            for (int i=x; i<n; i++) {
                int sub[i-x+1];
                int s = 0;
                for (int j=x; j<=i; j++){
                    sub[s] = nums[j];
                    s++;
                }
                if (nd(sub,s))
                    count++;
            }
        }
        cout<<count<<endl;
    }    
}