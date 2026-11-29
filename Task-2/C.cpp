#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    if (n > 100 || n < 1) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;

        if (s.length() > 10) {
            cout << s[0] << (s.length() - 2) << s[s.length() - 1] << endl;
        }
        else {
            cout << s << endl;
        }
    }

    return 0;
}