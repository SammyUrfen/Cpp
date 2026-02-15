#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int a, b, x, y; 
    cin >> a >> b >> x >> y;
    int one = x*x + y*y, two = (a-x-b)*(a-x-b) + y*y;
    int three = (a-x-b)*(a-x-b) + (a-y-b)*(a-y-b), four = x*x + (a-y-b)*(a-y-b);
    int main = min(one, min(two, min(three, four)));
    if (main == one) {
        
    }
    else if (main == two) {
        
    }
    else if (main == three) {

    }
    else {
        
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