#include <iostream>
using namespace std;
#define int long long   

int find(int num[], int n, int a){
    for (int i=0; i<n; i++){
        if (num[i]==a)
            return i;
    }
    return -1;
}

int32_t main(){
    int n,a;cin>>n;
    int num[n];
    for (int i=0; i<n; i++)
        cin>>num[i];
    cin>>a;
    cout<<find(num,n,a);
}