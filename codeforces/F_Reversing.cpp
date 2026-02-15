#include <iostream>
using namespace std;
#define int long long   

int32_t main(){
    int n;cin>>n;
    int num[n];
    for (int i=0; i<n; i++)
        cin>>num[i];
    for (int i=n-1; i>-1; i--)
        cout<<num[i]<<" ";  
}