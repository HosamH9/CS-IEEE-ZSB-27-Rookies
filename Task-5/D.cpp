#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    pair<int, int> a[200005];

    for (int i = 0; i < n; i++) {
        cin >> a[i].first;
        a[i].second = i + 1;
    }

    sort(a, a + n);

    int l = 0, r = n - 1;

    while (l < r) {
        int sum = a[l].first + a[r].first;

        if (sum == x) {
            cout << a[l].second << " " << a[r].second;
            return 0;
        }
        else if (sum < x) {
            l++;
        }
        else {
            r--;
        }
    }

    cout << "IMPOSSIBLE";

    return 0;
}