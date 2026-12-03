#include <iostream>
using namespace std;

int main() {
    int H,A;
    cin >> H >> A;
    int count =0;
    while(H>0){
        H -= A;
        count++;
        if(H<=0){cout << count << endl; break;}
    }
    return 0;
}