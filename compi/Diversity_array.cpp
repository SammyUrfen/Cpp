#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

long long maxDiversity(vector<int>& A, int k) {
    unordered_set<int> uniqueElements(A.begin(), A.end());
    int uniqueCount = uniqueElements.size();
    return uniqueCount + min((long long)k, (long long)A.size() - uniqueCount);
}

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> A(n);
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }
    cout << maxDiversity(A, k) << endl;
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