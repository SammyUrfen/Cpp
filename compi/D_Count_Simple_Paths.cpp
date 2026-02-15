#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


int count_paths(int i, int j, int h, int w, int k, vector<string> &path_taken) {
    int paths = 0;
    if (k == 0) return 1;
    path_taken[i][j] = '#';

    if (i-1>=0 and path_taken[i-1][j] == '.') {
        paths += count_paths(i-1, j, h, w, k-1, path_taken);
    }
    if (i+1<h and path_taken[i+1][j] == '.') {
        paths += count_paths(i+1, j, h, w, k-1, path_taken);
    }
    if (j-1>=0 and path_taken[i][j-1] == '.') {
        paths += count_paths(i, j-1, h, w, k-1, path_taken);
    }
    if (j+1<w and path_taken[i][j+1] == '.') {
        paths += count_paths(i, j+1, h, w, k-1, path_taken);
    }
    path_taken[i][j] = '.';

    return paths;
}


void solve() {
    int h, w, k;
    cin >> h >> w >> k;
    vector<string> grid(h);
    for (int i = 0; i < h; i++)
        cin >> grid[i];
    int count = 0;
    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            if (grid[i][j] == '.') {
                count += count_paths(i, j, h, w, k, grid);
            }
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