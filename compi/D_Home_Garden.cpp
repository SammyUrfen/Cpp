#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int q; cin >> q;
    vector<int> height(200009, -1);
    int start = 0, end = 0;
    int temp, t, h, ans;
    while (q--) {
        cin >> temp;
        if (temp == 1) {
            height[end] = 0;
            end++;
        }
        else if (temp == 2) {
            cin >> t;
            for (int i=start; i<end; i++) {
                height[i] += t;
            }
        }
        else if (temp == 3) {
            ans = 0;
            cin >> h;
            bool stopped = false;
            for (int i=start; i<end; i++) {
                if (height[i] >= h) {
                    ans++;
                    height[i] = -1;
                    if (!stopped) start = i+1;
                }
                else if (!stopped) {
                    start = i;
                    stopped = true;
                }
            }
            cout << ans << endl;
        }
    }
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