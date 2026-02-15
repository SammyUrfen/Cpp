#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n; cin >> n;
    vector<pair<int, int>> cards(n);
    vector<pair<int, int>> cards2(n);
    int maxA = 0, idy = 0, maxB = 0, minB = INT_MAX;
    for (int i=0; i<n; i++) {
        cin >> cards[i].first;
        cards2[i].first = cards[i].first;
    }
    for (int i=0; i<n; i++) {
        cin >> cards[i].second;
        cards2[i].second = cards[i].second;
    }

    sort(all(cards), cmp1);
    sort(all(cards2), cmp2);


    if ((cards2[0].second != cards2[n-1].second) and ((cards2[0].second != cards[0].second))) cout << "Yes" << endl;
    else cout << "No" << endl;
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