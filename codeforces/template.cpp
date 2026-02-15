#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

// vectors --> dynamic arrays

// int freq[100001]; // by default value is 0 

void solve() {
    int n, q; cin >> n >> q;
    vector<int> freq(n+1); // by default vector array has 0 as elements
    while(q--) {
        int t, x; cin >> t >> x;
        if (t == 1) {
            freq[x]++;
        } else {
            cout << freq[x] << endl;
        }
    }
}





    /*
    push_back(i) --> O(1) --> appends at the back of the array
    pop_back(i) --> O(n) --> removes the last element
    insert(a.begin()+i, j) --> O(n) --> inserts j at index i and shifts the elements to the right (after ith index)
    erase(a.begin()+i) --> O(n) --> removes the element at index i and shifts the elements to the left (after ith index)
    erase(a.begin()+i, a.begin()+j) --> O(n) --> removes elements from index i to j --> [i,j)  and shifts the elements to the left (after ith index)
    reverse(a.begin()+i, a.begin()+j) --> O(n) --> reverses the elements from index i to j --> [i,j)
    sort(a.begin()+i, a.begin()+j) --> O(nlogn) --> sorts the elements from index i to j --> [i,j)

    */

    // a.push_back(10);
    // a.push_back(20);
    // a.push_back(30);
    // a.insert(a.begin()+1, 5);
    // for(int i=0; i<a.size(); i++){
    //     cout<<a[i]<<" ";
    // }
    // cout<<endl;
    // a.erase(a.begin()+1);
    // for(int i=0; i<a.size(); i++){
    //     cout<<a[i]<<" ";
    // }
    // cout<<endl;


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