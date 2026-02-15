#include <iostream>
using namespace std;
#define int long long



int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int n; cin>>n;
        int k = n;
        int p = 1;
        while (k!=0){
            k = k/10;
            p *=10;
        }
        cout<<n - p/10<<endl;
    }
}