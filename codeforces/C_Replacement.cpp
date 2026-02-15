#include <iostream>
using namespace std;
#define int long long   

int32_t main(){
    int n;cin>>n;
    int num[n];
    for (int i=0; i<n; i++)
        cin>>num[i];
    for (int i=0; i<n; i++){
        if (num[i]>0)
            cout<<1<<" ";
        else if (num[i]<0)
            cout<<2<<" ";
        else
            cout<<0<<" ";
    }
}