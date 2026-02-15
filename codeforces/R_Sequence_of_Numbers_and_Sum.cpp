#include <iostream>
using namespace std;
#define int long long

int32_t main() {
    while (true){
        int a,b,c,d; cin >> c >> d;
        if (c<=0 or d<=0){
            break;
        }
        if (c>d){
            a=c;
            b=d;
        }
        else {
            a=d;
            b=c;
        }
        int sum = 0;
        for (int i=b; i<=a; i++){
            cout<<i<<" ";
            sum += i;
        }
        cout<<"sum ="<<sum<<endl;
    }

}