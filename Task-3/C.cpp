#include <iostream>
using namespace std;

int main() {
    int x;
    float y;
    cin >> x >> y;
    if (x%5==0){
            if (x + 0.50 > y){cout <<y << endl;
            return 0;}
        y= y-x-0.50;
        cout << y << endl;}
    else{cout <<y << endl;}
    return 0;
}