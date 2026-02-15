#include <iostream>
#define int long long
using namespace std;

int32_t main() {
    int n;cin >> n;
    int a = n;
    double x = (n/7.0)/2.0, y = (n/4.0)/2.0;
    while (a!=0){
        if (a%10 != 4 && a%10 != 7){
            break;
        }
        a = a/10;
    }
    if (a==0){
        cout<<"YES\n";
    }
    else if (y==(int)y || x==(int)x) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}