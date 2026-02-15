#include <bits/stdc++.h>
#include <string>
#define int long long
using namespace std;

double maxd(double a, double b) {
    if (a>b) return a;
    else return b;
}

double mind(double a, double b) {
    if (a<b) return a;
    else return b;
}

int32_t main() {
    int t; cin >> t;
    int x = 1;
    while(t--) {
        int n; cin >> n;
        double arr[n][2];
        for (int i=1; i<=n; i++) {
            double a,b; cin >> a >> b;
            if (a!=0) arr[i-1][1] = i/a;
            else arr[i-1][1] = INT64_MAX;
            if (b!=0) arr[i-1][0] = i/b;
            else arr[i-1][0] = INT64_MAX;
        }
        double range[2] = {arr[0][0], arr[0][1]};
        for (int i=1; i<n; i++) {
            range[0] = maxd(range[0], arr[i][0]);
            range[1] = mind(range[1], arr[i][1]);
        }
        if (range[1] < range[0]) cout<<"Case #" << x++ << ": "<<-1<<endl;
        else cout << "Case #" << x++ << ": " << range[0] << endl;
    }
}