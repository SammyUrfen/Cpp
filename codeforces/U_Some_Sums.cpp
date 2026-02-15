#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int n,a,b; cin>>n>>a>>b;
    int sum = 0;
    for (int i=1; i<=n; i++){
        int x = i;
        int num = 0;
        while (x!=0){
            num += x%10;
            x /= 10;
        }
        if (num>=a and num<=b){
            sum += i;
        }
    }
    cout << sum;
}