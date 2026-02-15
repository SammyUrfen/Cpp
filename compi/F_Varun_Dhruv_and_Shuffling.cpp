#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
#define MOD 1000000007
using namespace std;

bool multipletescases = true;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}



vector<int> primes;
vector<int> fact, invFact;

void precomputePrimes(int maxN) {
    vector<bool> isPrime(maxN + 1, true);
    for (int i = 2; i * i <= maxN; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j <= maxN; j += i) {
                isPrime[j] = false;
            }
        }
    }
    for (int i = 2; i <= maxN; i++) {
        if (isPrime[i]) primes.push_back(i);
    }
}

int modExp(int base, int exp, int mod) {
    int result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) result = (result * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

void precomputeFactorials(int maxN) {
    fact.resize(maxN + 1);
    invFact.resize(maxN + 1);
    fact[0] = 1;
    for (int i = 1; i <= maxN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
    invFact[maxN] = modExp(fact[maxN], MOD - 2, MOD);
    for (int i = maxN - 1; i >= 0; i--) {
        invFact[i] = (invFact[i + 1] * (i + 1)) % MOD;
    }
}

vector<int> primeFactorExponents(int n) {
    vector<int> exponents;
    for (int p : primes) {
        if (p * p > n) break;
        int count = 0;
        while (n % p == 0) {
            n /= p;
            count++;
        }
        if (count > 0) exponents.push_back(count);
    }
    if (n > 1) exponents.push_back(1);
    return exponents;
}

void solve() {
    int n;
    cin >> n;
    vector<int> exponents = primeFactorExponents(n);

    n = exponents.size();
    int div = 1;
    map<int, int> freq;

    for (int e : exponents) freq[e]++;
    for (auto &[_, count] : freq) {
        div = (div * fact[count]) % MOD;
    }
    int totalPermutations = fact[n];
    int result = (totalPermutations * modExp(div, MOD - 2, MOD)) % MOD;
    cout << result << endl;
}

int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int T;
    cin >> T;

    precomputePrimes(1000000);
    precomputeFactorials(100);

    while (T--) {
        solve();
    }

    return 0;
}
