#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;

void swap_column(vector<vector<int>>& mat, int i, int j) {
    for (int x = 0; x < mat.size(); x++)
        swap(mat[x][i], mat[x][j]);
}

void swap_row(vector<vector<int>>& mat, int i, int j) {
    swap(mat[i], mat[j]);
}

int32_t main() {
    int n, a, b;
    cin >> n >> a >> b;
    
    vector<vector<int>> mat(n, vector<int>(n));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cin >> mat[i][j];
    }
    
    swap_row(mat, a-1, b-1);
    swap_column(mat, a-1, b-1);
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++)
            cout << mat[i][j] << " ";
        cout << endl;
    }
    
    return 0;
}