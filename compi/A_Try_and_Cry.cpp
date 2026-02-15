#include<iostream>
#include<cmath>
#define int long long
using namespace std;
    
int32_t main(){
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        double ans = (n-4)/2.0;
        cout<<ceil(ans)<<endl;
    }
}