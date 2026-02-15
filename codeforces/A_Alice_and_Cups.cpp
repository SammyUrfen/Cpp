#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    string moves; cin >> moves;
    int pos1 = 1, pos2 = 2, pos3 = 3; 
    for (int i=0; i<moves.size(); i++) {
        if (moves[i] == 'A') {
            swap(pos1, pos2);
        }
        else if (moves[i] == 'B') {
            swap(pos2, pos3);
        }
        else if (moves[i] == 'C') {
            swap(pos1, pos3);
        }
    }
    if (pos1 == 1) {
        cout << "1" << endl;
    }
    else if (pos2 == 1) {
        cout << "2" << endl;
    }
    else if (pos3 == 1) {
        cout << "3" << endl;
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