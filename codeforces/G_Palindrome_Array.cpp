#include <iostream>
using namespace std;
#define int long long   

string check(int num[], int org[], int n){
    for (int i=0; i<n; i++){
        if (num[i]!=org[n-1-i])
            return "NO";
    }
    return "YES";
}

int32_t main(){
    int n,end;cin>>n;
    int num[n], org[n];
    for (int i=0; i<n; i++){
        cin>>num[i];
        org[i]=num[i];
    }
    cout<<check(num,org,n);
}