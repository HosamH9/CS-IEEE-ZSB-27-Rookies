#include <iostream>
using namespace std;

int main() {
    long long x;
    cin >> x;
    long long limit = 1;
    while ((limit + 1) <= x / (limit + 1)) {
        limit++;
    }

    for (long long i = limit; i >= 1; i--) {

        if (x % i == 0) {
            long long a = i,j=a;
            long long b = x/i,q=b;
            while (q != 0) {
                long long temp = q;
                q = j % q;
                j = temp;
            }
            if (j == 1) {
                cout << a << " " << b << endl;
                return 0;
            }
        }
    }

    return 0;
}