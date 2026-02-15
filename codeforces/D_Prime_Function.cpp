#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <algorithm>
#define endl "\n"
#define int long long
using namespace std;


bool isPrime(int n) {
    for (int i = 3; i * i <= n; i+=2) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}


signed main() {
    int t; cin>>t;
    while(t--) {    
        int n;cin >> n;
        if ((isPrime(n) or n==2) and n!=1 and (n%2!=0 or n==2)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}