#include <iostream>
#define int long long
using namespace std;

int32_t main()
{
    int n;cin>>n;
    int a[5] = {'a','e','i','o','u'};
    for(int i = 0; i < n; i++){
        int s;cin>>s;
        char ch;
        for (int j = 0; j < s; j++){
            if (j<5){
                ch = a[j];
                cout<<ch;
            }
            else{
                cout<<'u';
            }
        }
        cout<<endl;
    }
}