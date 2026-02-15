#include <iostream>
using namespace std;
#define int long long   

int32_t main(){
    int n;cin>>n;
    int num[n];
    for (int i=0; i<n; i++)
        cin>>num[i];
    for (int i=0; i<n; i++){
        if (num[i]<=10)
            cout<<"A["<<i<<"] = "<<num[i]<<endl;
    }
}