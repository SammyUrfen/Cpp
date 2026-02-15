#include <iostream>
#define int long long
using namespace std;

int32_t main()
{
    int n,m;cin>>n>>m;
    int arr[n] = {false*n};
    for(int i=0;i<m;i++){
        int a;cin>>a;
        char gen;cin>>gen;
        if (arr[a-1] == false and gen == 'M'){
            arr[a-1] = true;
            cout<<"Yes"<<endl;
        }
        else{
            cout<<"No"<<endl;
        }
    }     
}