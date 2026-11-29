#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;
    if (N>122 || N<97)
    {
        return 0;
    }
    cout << char(N) << endl;
    return 0;
}