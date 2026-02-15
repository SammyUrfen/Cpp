#include <iostream>
#include <math.h>
using namespace std;
#define int long long


int32_t main() {
    int n; cin>>n;
    int fib = 0;
    int fib1 = 1;
    for (int i = 0; i<n; i++){
        cout<<fib<<" ";
        fib = fib + fib1;
        fib1 = fib - fib1;
    }
}