#include <bits/c++io.h>
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int min(int a, int b) {
    if (a < b)
        return a;
    else
        return b;
}

int main()
{
    int t;cin >> t;
    while (t--) {    
        int n; cin >> n;
        vector<int> arr(n);
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        sort(arr.begin(), arr.end());

        cout << min(arr[n-3] - arr[0], min( arr[n-1] - arr[2], arr[n-2] - arr[1])) << endl;
    }
}