#include <bits/stdc++.h>
#include <algorithm>
#include <vector>
using namespace std;

int32_t main(){
    int n, t; cin >> n >> t;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
 
    sort(arr.begin(), arr.end());
    for (int u=0; u<t; u++){
        int a; cin >> a;
        int l = 0;
        int r = n-1;
        bool found = false;
        while(r >= l){
            int i = (r+l)/2;
            if (arr[i] == a){
                found = true;
                break;
            }
            else if (arr[i]<a) {
                l = i+1;
            }
            else if (arr[i]>a) {
                r = i-1;
            }
        }
        if (found)
            cout << "found" << endl;
        else
            cout << "not found" << endl;
    }
}