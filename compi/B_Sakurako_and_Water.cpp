#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    vector<vector<int>> arr(n, vector<int>(n));
    for (int i=0; i<n; i++){
        for (int j=0; j<n; j++){
            cin>>arr[i][j];
        }
    }

    int row, col;
    int op = 0;

    for (int i=0; i<n; i++){
        row = i;
        col = 0;
        int temp = 0;
        while (row<n and col<n){
            if (arr[row][col] < temp) temp = arr[row][col];
            row++;
            col++;
        }
        op += abs(temp);
    }
    for (int i=1; i<n; i++){
        row = 0;
        col = i;
        int temp = 0;
        while (row<n and col<n){
            if (arr[row][col] < temp) temp = arr[row][col];
            row++;
            col++;
        }
        op += abs(temp);
    }
    cout<<op<<endl;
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