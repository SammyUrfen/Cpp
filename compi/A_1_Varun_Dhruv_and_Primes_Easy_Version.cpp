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

int minDig(int n) {
    int mn = n%10;
    n /= 10;
    while(n!=0 and mn != 0) {
        if (n%10 < mn) mn = n%10;
        n /= 10;
    }
    return mn;
}


int maxDig(int n) {
    int mn = n%10;
    n /= 10;
    while(n!=0 and mn != 9) {
        if (n%10 > mn) mn = n%10;#include <bits/stdc++.h>

        n /= 10;
    }
    return mn;
}

vector<int> primesOf(int n) {
    vector<int> primes = {2,3,5,7};
    vector<int> ans;
    while(n!=0) {
        int dg = n%10;
        auto it = find(primes.begin(), primes.end(), dg);
        if (it != primes.end()) ans.push_back(dg);
        n /= 10;
    }
    return ans;
}

vector<int> nonPrimesOf(int n) {
    vector<int> primes = {0,1,4,6,8,9};
    vector<int> ans;
    while(n!=0) {
        int dg = n%10;
        auto it = find(primes.begin(), primes.end(), dg);
        if (it != primes.end()) ans.push_back(dg);
        n /= 10;
    }
    return ans;
}

int sum(vector<int> v) {
    int sum = 0;
    for (int i=0; i<v.size(); i++) {
        sum += v[i];
    }
    return sum;
}


void solve() {
    int l, r, k, s, mn, mx; cin >> l >> r >> k >> s >> mn >> mx;
    int count = 0;
    for (int i=l; i<=r; i++) {
        int a = minDig(i);
        int b = maxDig(i);
        vector<int> primes = primesOf(i);
        vector<int> nonPrimes = nonPrimesOf(i);
        int primeSum = sum(primes);
        int nonPrimeSum = sum(nonPrimes);
        // cout << a << " " << b <<" "<< primeSum <<" "<< nonPrimeSum << endl;
        if (a==mn and b==mx and abs(primeSum-nonPrimeSum)<=s) {
            count++;
            if (count == k){
                cout << i <<endl;
                return;
            }
        }
    }
    cout << -1;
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


/*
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
    int l,r,k,s,mn,mx; cin >> l >> r >> k >> s >> mn >> mx;
    if (mn > mx or (mn!=mx and r<12)) {
        cout << -1 << endl;
        return;
    }
    vector<int> primes = {2,3,5,7};
    vector<int> nonPrimes = {0,1,4,6,8,9};
    int ans = 0;
    while (ans<r) {
        ans += mn;
        ans *= 10;
    }
    ans /= 10;
    ans -= mn;
    ans += mx;

    

    cout << ans << endl;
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
*/