#include <bits/stdc++.h>
#define int long long
#define float double
#define endl "\n"
using namespace std;


int32_t main()
{
    int t; cin >> t;
    while (t--) {
        int n, r; cin >> n >> r;
        int temp;
        int happy = 0;
        int alone = 0;
        for (int i = 0; i < n; i++) {
            cin >> temp;
            happy += 2*(temp/2);
            r -= temp/2;
            alone += temp%2;
        }
        if (alone <= r) {
            happy += alone;
        }
        else{
            while (2*r != alone){
                r--;
                happy++;
                alone--;
            }
        }
        cout << happy << endl;
    }
}