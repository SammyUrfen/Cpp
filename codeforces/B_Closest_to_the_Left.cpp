#include <bits/stdc++.h>
#include <vector>
using namespace std;

int32_t main(){
    int n, t; cin >> n >> t;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
 
    for (int u=0; u<t; u++){
        int a; cin >> a;
        int l = -1;
        int r = n;
        int i;
        while(r > l+1){
            i = (r+l)/2;
            if (arr[i] <= a)
                l=i;
            else
                r=i;
        }
        cout<< l+1 <<"\n";
    }
}