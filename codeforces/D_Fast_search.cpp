#include <bits/stdc++.h>
#include <algorithm>
#include <vector>
using namespace std;

int32_t main(){
    int n, t; cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];
 
    cin >> t;
    sort(arr.begin(), arr.end());
    for (int u=0; u<t; u++){
        int a, b; cin >> a >> b;
        int l = -1;
        int r = n;
        int i;
        while(r > l+1){
            i = (r+l)/2;
            if (arr[i] < a)
                l=i;
            else
                r=i;
        }
        i = r+1;

        l = -1;
        r = n;
        int j;
        while(r > l+1){
            j = (r+l)/2;
            if (arr[j] <= b)
                l=j;
            else
                r=j;
        }
        j = l+1;
        cout << j-i+1 << " ";
    }
}