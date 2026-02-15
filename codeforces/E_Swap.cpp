#include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <algorithm>
#define endl "\n"
#define int long long
using namespace std;


void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}


signed main() {
    int a, b; cin>>a>>b;
    swap(a,b);
    cout<<a<<" "<<b;
}