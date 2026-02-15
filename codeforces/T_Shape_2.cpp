#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin >> t;
    for (int i=t; i>0; i--){
        for (int j=1; j<i; j++){
            cout<<" ";
        }
        for (int j=1; j<=2*(t-i)+1; j++){
            cout<<"*";
        }
        cout<<endl;
    }
}