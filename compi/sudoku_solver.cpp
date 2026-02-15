#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
#define vi vector<int>
#define vvi vector<vector<int>>
#define v vector
using namespace std;

bool multipletescases = false;

void check(vector<bool> &conflicts, vvi &arr, int i, int j){
    for (int k=0; k<9; k++){
        if (arr[i][k] != 0){
            conflicts[arr[i][k]-1] = true;
        }
    }
    for (int k=0; k<9; k++){
        if (arr[k][j] != 0){
            conflicts[arr[k][j]-1] = true;
        }
    }
    int x = i/3*3, y = j/3*3;
    for (int k=0; k<3; k++){
        for (int l=0; l<3; l++){
            if (arr[x+k][y+l] != 0){
                conflicts[arr[x+k][y+l]-1] = true;
            }
        }
    }
}

bool solveSudoku(vvi &arr, int i, int j) {
    if (i == 9) {
        return true;
    }
    vector<bool> conflicts(9, false);
    check(conflicts, arr, i, j);
    int candidate = 0;

    int next_i = (j == 8) ? i + 1 : i;
    int next_j = (j == 8) ? 0 : j + 1;

    if (arr[i][j] != 0){
        return solveSudoku(arr, next_i, next_j);
    }

    while (candidate < 9){
        if (conflicts[candidate]) {
            candidate++;
            continue;
        }
        arr[i][j] = candidate+1;


        if (solveSudoku(arr, next_i, next_j)){
            return true;
        }
        candidate++;
    }

    arr[i][j] = 0;
    return false;
}

void solve() {
    vector<vector<int>> arr(9, vector<int>(9));
    // 0 for empty
    for (int i=0; i<9; i++){
        for (int j=0; j<9; j++){
            cin>>arr[i][j];
        }
    }
    bool solved = solveSudoku(arr, 0, 0);
    if (solved){
        cout<<"Solved:"<<endl;
        for (int i=0; i<9; i++){
            for (int j=0; j<9; j++){
                cout<<arr[i][j]<<" ";
            }
            cout<<endl;
        }
    }
    else{
        cout<<"No Solution exists"<<endl;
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