#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;


void printrep(int n, char ch) {
    for (int i=0; i<n; i++) cout<<ch<<" ";
    cout<<endl;
}


int32_t main() {
    int t; cin>>t;
    while (t--){
        int n; cin>>n;
        char ch; cin>>ch;
        printrep(n, ch);
    }
    
}