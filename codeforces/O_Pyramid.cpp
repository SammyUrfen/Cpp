#include <iostream>
using namespace std;
#define int long long

int32_t main() {
    int n;cin>>n;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }

}