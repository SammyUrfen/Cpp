#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int t; cin>>t;
    while(t--){
        int n, k; cin>>n>>k;
        if (k==2)
            cout << "NO" << endl;
        else if (k==1)
        {
            if (n%2==0)
                cout << "YES" << endl;
            else
                cout << "NO" << endl;
        }
        else if (k>2)
        {
            if (k%2==0)
            {
                if (((k/2)%2==0))
                    cout << "YES" << endl;
                else
                    cout << "NO" << endl;
            }
            else
            {
                if (n%2==0)
                {
                    if (((k/2)%2==0))
                        cout << "YES" << endl;
                    else
                        cout << "NO" << endl;
                }
                else
                {
                    if (((k/2)%2==1))
                        cout << "YES" << endl;
                    else
                        cout << "NO" << endl;
                }
            }
        }
    }
}