#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int a,b; cin>>a>>b;
        for (int j=1; j<=3*a+1; j++){
            for (int k=1; k<=3*b+1; k++){
                if (k%3==1 or j%3==1){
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