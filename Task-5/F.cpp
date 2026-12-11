#include <iostream>
using namespace std;

int main() {
    int X, N;
    cin >> X >> N;

    int W[105];
    bool attached[105] = {};

    for (int i = 1; i <= N; i++) {
        cin >> W[i];
    }

    int Q;
    cin >> Q;

    for (int i = 0; i < Q; i++) {
        int P;
        cin >> P;

        if (attached[P] == false) {
            X += W[P];
            attached[P] = true;
        }
        else {
            X -= W[P];
            attached[P] = false;
        }

        cout << X << endl;
    }

    return 0;
}