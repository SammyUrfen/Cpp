#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    vector<int> arr(n);
    for (int i=0; i<n; i++){
        cin>>arr[i];
    }
    int mx = 0;
    for (int i=0; i<n; i++){
        int l = i, r = i;
        int num = 0;
        while (r<n) {
            int sum = arr[r];
            r++;
            while (sum!=0 and r<n) {
                sum += arr[r];
                r++;
            }
            if (sum == 0) {
                num++;
                l = r;
            } else {
                l++;
                r=l;
            }
        }
        mx = max(mx, num);
    }
    cout << mx << endl;
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases){
        cin>>t;
    }
    while(t--){
        solve();
    }
    return 0;
}