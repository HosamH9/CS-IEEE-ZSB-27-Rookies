#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        int count = 0;
        for (int j = 1; j * j <= x; j++) {
            if (x % j == 0) {
                count++;
                if (j != x / j) {
                    count++;
                }
            }
        }
        cout << count << endl;
    }
    return 0;
}