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

void sayHello(int n) {
    if(n<=0) return;
    cout<<"Hello World!"<<endl;
    sayHello(n-1);
    
}

void print1ton(int n) {
    if(n<=0) return;
    print1ton(n-1);
    cout<<n<<endl;
}

int factorial(int n) {
    if(n==0) return 1;
    return n*factorial(n-1);
}

void printStars(int n) {
    if(n<=0) return;
    cout<<"*";
    printStars(n-1);
}

void printSpace(int n) {
    if(n<=0) return;
    cout<<" ";
    printSpace(n-1);
}

void printPyramid(int n, int i=0) {
    if(n<=0) return;
    printPyramid(n-1, i+1);
    printSpace(i);
    printStars(n*2-1);
    cout<<endl;
}

void printReversePyramid(int n, int i=0) {
    if(n<=0) return;
    printSpace(i);
    printStars(n*2-1);
    cout<<endl;
    printReversePyramid(n-1, i+1);
}

void printDiamond(int n) {
    printPyramid(n);
    printReversePyramid(n-1, 1);
}

void printNumSequence(int n) {
    cout << n << endl;
    if(n<=1) return;
    printNumSequence(n-1);
    cout << n << endl;
}

vector<vector<int>> getSubsets(vector<int> &arr, int i=0) {
    if(i==arr.size()) {
        return {{}};
    }
    vector<vector<int>> smallans = getSubsets(arr, i+1);
    vector<vector<int>> ans;
    for(auto &v: smallans) {
        ans.push_back(v);
    }
    for(auto &v: smallans) {
        vector<int> temp = v;
        temp.insert(temp.begin(), arr[i]);
        ans.push_back(temp);
    }
    return ans;
}

vector<vector<int>> stairCaseProblem(int n, int k) {
    if(n==0) {
        return {{}};
    }
    vector<vector<int>> ans;
    for(int i=1; i<=k; i++) {
        if(n-i>=0) {
            vector<vector<int>> smallans = stairCaseProblem(n-i, k);
            for(auto &v: smallans) {
                v.push_back(i);
                ans.push_back(v);
            }
        }
    }
    return ans;
}

vector<vector<int>> permutation(vector<int> &arr) {
    if(arr.size()==0) {
        return {{}};
    }
    vector<vector<int>> ans;
    for(int i=0; i<arr.size(); i++) {
        vector<int> temp = arr;
        temp.erase(temp.begin()+i);
        vector<vector<int>> smallans = permutation(temp);
        for(auto &v: smallans) {
            v.insert(v.begin(), arr[i]);
            ans.push_back(v);
        }
    }
    return ans;
}


void solve() {
    // sayHello(10);
    // print1ton(10);
    // cout << factorial(5);
    // printPyramid(5);
    // printReversePyramid(5);
    // printDiamond(5);
    // printNumSequence(5);
    vector<int> arr = {1, 2, 3};
    // vector<vector<int>> ans = getSubsets(arr);
    // auto ans = getSubsetsWithSum(arr, 10); 
    // auto ans = stairCaseProblem(6, 2);

    auto ans = permutation(arr);
    for(auto &v: ans) {
        for(auto &x: v) {
            cout << x << " ";
        }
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

