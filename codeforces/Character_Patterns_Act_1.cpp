#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int a,b; cin>>a>>b;
        for (int j=1; j<=a; j++){
            char ch,dh;
            if (j%2==0){
                ch='*';
                dh='.';
            }
            else{
                dh='*';
                ch='.';
            }
            for (int k=1; k<=b; k++){
                if (k%2==0){
                    cout<<ch;
                }
                else{
                    cout<<dh;
                }
            }
            cout<<endl;
        }
        cout<<endl;
    }
}