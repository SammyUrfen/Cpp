#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int a,b; cin>>a>>b;
        for (int j=1; j<=a; j++){
            for (int k=1; k<=b; k++){
                if (k==1 or k==b or j==1 or j==a){
                    cout<<"*";
                }
                else{
                    cout<<".";
                }
            }
            cout<<endl;
        }
        cout<<endl;
    }
}