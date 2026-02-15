#include <iostream>
using namespace std;
#define int long long

int32_t main() {
    int t;cin>>t;
    for (int i=1; i<=t; i++){
        int n;cin>>n;
        if (n==0){
            cout<<"0";
        }
        while(n!=0){
            cout<<n%10<<" ";
            n /= 10;
        }
        cout<<endl;
    }

}