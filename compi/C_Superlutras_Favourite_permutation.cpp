#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

bool isPrime(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 4) == 0) return false;
    }
    return true;
}

void solve() {
    int n; cin>>n;
    vector<int> arr(n);
    int j = (n%2==0) ? n-1 : n;

    if (n%2==0) {
        int even = 2;
        for (int i = 0; i < n/2; i++) {
            arr[i] = even;
            even += 2;
        }
        int odd = 1;
        for (int i = n/2; i < n; i++) {
            arr[i] = odd;
            odd += 2;
        }
    }
    else {
        int even = 2;
        for (int i = 0; i < n/2; i++) {
            arr[i] = even;
            even += 2;
        }
        int odd = 1;
        for (int i = n/2; i < n; i++) {
            arr[i] = odd;
            odd += 2;
        }
    }

    int i = (arr[n/2]%2==0) ? n/2 : n/2-1;
    j = (i==n/2) ? n/2+1 : n/2;
    int sap = j;
    while (((arr[i] + arr[j])%3!=0 or (arr[i] + arr[j])==3) and j<n) j++;
    if (j >= n) cout << -1 << endl;
    else {
        swap(arr[sap], arr[j]);
        for (int i = 0; i < n; i++) cout << arr[i] << " ";
        cout << endl;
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