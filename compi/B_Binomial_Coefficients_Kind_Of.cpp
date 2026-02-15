#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;



int32_t main(){
    int t; cin >> t;
    int n[t];
    int k[t];
    for (int n = 0; n < N; n++) { // loop over n from 0 to N-1 (inclusive)
        C[n][0] = 1;
        C[n][n] = 1;
        for (int k = 1; k < n; k++) // loop over k from 1 to n-1 (inclusive)
            C[n][k] = C[n][k - 1] + C[n - 1][k - 1];
    }
}