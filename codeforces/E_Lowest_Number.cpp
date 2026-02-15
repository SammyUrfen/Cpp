#include <iostream>
using namespace std;
#define int long long   

int32_t main(){
    int n,min,index;cin>>n;
    int num[n];
    for (int i=0; i<n; i++)
        cin>>num[i];
    min = num[0];
    index = 1;
    for (int i=1; i<n; i++){
        if (num[i]<min){
            min = num[i];
            index = i+1;
        }
    }
    cout<<min<<" "<<index<<endl;
}