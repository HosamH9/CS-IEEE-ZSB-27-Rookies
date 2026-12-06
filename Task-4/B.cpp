#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int a = 0, b = 0, c = 0;

        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                a = i;
                break;
            }
        }

        if (a == 0) {
            cout << "NO" << endl;
            continue;
        }

        n /= a;

        for (int i = 2; i < n; i++) {
            if (n % i == 0 && i != a) {
                b = i;
                break;
            }
        }

        if (b == 0) {
            cout << "NO" << endl;
            continue;
        }

        n /= b;
        c = n;

        if (c >= 2 && c != a && c != b) {
            cout << "YES" << endl;
            cout << a << " " << b << " " << c << endl;
        }
        else {
            cout << "NO" << endl;
        }
    }

    return 0;
}