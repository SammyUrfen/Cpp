#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int n; cin>>n;
    int a;
    int max1 = INT64_MIN, max2=INT64_MIN;
    for (int i=0; i<n; i++){
        cin>>a;
        if (a>max1)
            max1 = a;
    }
    for (int i=0; i<n; i++){
        cin>>a;
        if (a>max2)
            max2 = a;
    }
    cout<<max1+max2;
}