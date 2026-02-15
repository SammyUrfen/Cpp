#include <iostream>
#define int long long
using namespace std;

int luck(int n){
    while(n!=0){
        if (n%10 != 4 and n%10 != 7)
            return 0;
        n = n/10;
    }
    return 1;
}

int generate(int n){
    int a=1;
    if(luck(n)==1)
        return 1;
    a = 0;
    while(n!=0){
        if(luck(n)==1)
            return 1;
        a+=2;
        n = n/a;
    }
    return 0;
}

int32_t main()
{
    int t;cin >> t;
    while (t--)
    {
        int n; cin >> n;
        if (generate(n) == 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}