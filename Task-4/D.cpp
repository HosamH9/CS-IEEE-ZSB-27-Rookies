#include <iostream>
using namespace std;

int main() {
    long long n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (n%j == 0 && n%i == 0 && (j*i) == n) {
                cout << i << " " << j << endl;
                return 0;
            }
        }
    }
    return 0;
}