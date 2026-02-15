#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector<int> a(n), b(m);
    for(int i=0; i<n; i++) {
        cin >> a[i];
    }
    for(int i=0; i<m; i++) {
        cin >> b[i];
    }
    int i=0, j=0;
    int count=0;
    
    while(i < n && j < m) {
        if(a[i] < b[j]) {
            i++;
        }
        else if(a[i] > b[j]) {
            j++;
        }
        else {
            int x = i;
            int countA = 0;
            while(x < n && a[x] == a[i]) {
                countA++;
                x++;
            }
            
            int y = j;
            int countB = 0;
            while(y < m && b[y] == b[j]) {
                countB++;
                y++;
            }
            
            count += countA * countB;
            i = x;
            j = y;
        }
    }
    
    cout << count << endl;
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