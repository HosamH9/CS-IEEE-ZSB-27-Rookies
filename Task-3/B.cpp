#include <iostream>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    int* r = new int[2*n+1];

    for (int i = 0; i < 2*n+1; i++) {
        cin >> r[i];
    }

    int count = 0;

    for (int i = 3; i < 2 * n; i += 2) {
        if (count < k && r[i] - 1 > r[i - 1] && r[i] - 1 > r[i + 1]) {
            r[i]--;
            count++;
        }
    }

    for (int i = 0; i < 2 * n + 1; i++) {
        cout << r[i] << " ";
    }

    delete[] r;

    return 0;
}