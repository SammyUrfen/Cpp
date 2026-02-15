#include <iostream>
#include <string>
#include <algorithm>
#define endl "\n"
#define int long long

using namespace std;

bool isPalindrome(const string& s) {
    int left = 0;
    int right = s.length() - 1;
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left++;
        right--;
    }
    return true;
}

string toBinary(int n) {
    string binary = "";
    while (n > 0) {
        binary = to_string(n % 2) + binary;
        n /= 2;
    }
    return binary.empty() ? "0" : binary;
}

bool isWonderful(int n) {
    if (n % 2 == 0) {
        return false;  // Not odd
    }
    string binary = toBinary(n);
    return isPalindrome(binary);
}


signed main() {
    int n;cin >> n;
    
    if (isWonderful(n)) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }
}