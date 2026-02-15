#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    int t; cin >> t;
    string a;
    cin >> a;
    int count = 1;
    for (int i=1; i<t; i++){
        if (a[i]!=a[i-1])
            count++;
    }
    cout << count;
}