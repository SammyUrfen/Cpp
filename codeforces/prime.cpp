#include <iostream>
#include <cmath>

using namespace std;

int main() {
    long long n;
    cin >> n;

    if (n % 2 != 0 && n > 1 && n % 10 != 5) {
        long long i = 3;
        long long x = 0;
        long long a = static_cast<long long>(sqrt(n)) + 1;

        while (x < a) {
            if (n % i == 0) {
                break;
            }
            i += 2;
            x++;
        }

        if (n % i == 0 && i != n) {
            cout << "Not Prime - " << x << endl;
        } else {
            cout << "Prime - " << x << endl;
        }
    } else {
        cout << "Not Prime" << endl;
    }

    return 0;
}
