#include <bits/stdc++.h>
using namespace std;
#define int long long
    

int32_t main() {
    int n;cin >> n;
    int nums[n];
    int mn = INT32_MAX, mn_id = 0, mx = INT32_MIN, mx_id = 0;
    for (int i=0; i<n; i++){
        cin>>nums[i];
        if (nums[i]<mn){
            mn = nums[i];
            mn_id = i;
        }
        if (nums[i]>mx){
            mx = nums[i];
            mx_id = i;
        }
    }
    nums[mn_id] = mx;    
    nums[mx_id] = mn;
    for (int i=0; i<n; i++)
        cout<<nums[i]<<" ";
        
}