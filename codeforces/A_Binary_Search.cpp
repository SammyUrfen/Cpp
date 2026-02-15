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
        int l = -1; // arr[l] < x
        int r = n;  // arr[r] >= x
        while(r > l+1){
            int i = (r+l)/2;
            if (arr[i] < a)
                l=i;
            else
                r=i;
        }
        if (r<n && arr[r] == a){
            cout<< "YES" <<endl;
        }
        else
            cout << "NO\n";
    }
}