#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int n, x;
    cin >> n >> x;

    unordered_map<int, int> mp;

    for (int i = 0; i < n; i++) {
        int a;
        cin >> a;

        int needed = x - a;

        if (mp.find(needed) != mp.end()) {
            cout << mp[needed] << " " << i + 1;
            return 0;
        }

        mp[a] = i + 1;
    }

    cout << "IMPOSSIBLE";

    return 0;
}