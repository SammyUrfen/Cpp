#include <bits/stdc++.h>
#define long long int
using namespace std;

int32_t main(){
    string x, y;
    cin >> x >> y;
    cout<<x.size()<<" "<<y.size()<<endl;
    cout<<x+y<<endl;
    swap(x[0],y[0]);
    cout<<x<<" "<<y;
}