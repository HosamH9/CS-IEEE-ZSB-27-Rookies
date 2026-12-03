#include <iostream>
using namespace std;

int main() {
    int a,b;
    cin >> a >> b;
    if (a<1 || a>9 || b<1 || b>9){return 0;}
    string as="";
    string bs="";
    for (int i=0;i<b;i++){as+=to_string(a);}
    for (int i=0;i<a;i++){bs+=to_string(b);}
    if (as>bs){cout << bs << endl;}
    else{cout << as << endl;}
    return 0;
}