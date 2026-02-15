#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
using namespace std;

int32_t main() {
    int n;
    cin >> n;
    
    float sum = 0;
    
    for (int i = 0; i < n; i++) {
        float a;
        cin >> a;
        sum += a;
    }
    
    cout << fixed << setprecision(7) << sum/n << endl;   
    
    return 0;
}