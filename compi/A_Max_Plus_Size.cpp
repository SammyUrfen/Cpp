#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        int n; cin>>n;
        int arr[n];
        int max = 0,maxid = 0;
        for (int i=0; i<n; i++)
        {
            cin>>arr[i];
            if (i%2==0 and arr[i] == max and n%2==1)
                maxid = i;
            if (arr[i] > max)
            {
                max = arr[i];
                maxid = i;
            }
        }
        if (maxid%2==0 and n%2==1)
        cout << max+n/2+1 << endl;
        else
        cout << max+n/2 << endl;
    }        
}