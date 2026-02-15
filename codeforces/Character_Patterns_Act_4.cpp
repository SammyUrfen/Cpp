#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int l,c,h,w; cin>>l>>c>>h>>w;
        for (int j=1; j<=(l*h+l+1); j++){
            for (int k=1; k<=c*w+c+1; k++){
                if (j%(h+1)==1 || k%(w+1)==1){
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