#include <iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    if (t>100 || t<1)
    {
        return 0;
    }
    for (int d=0;d<t;d++)
        {
            int n;
        cin>>n;
        if (n>100 || n<1)
        {
            return 0;
        }
        int count = 0;
        string s;
        cin>>s;
        for (int i = 0; i < n; i++) {
        bool found = false;

            for (int j = 0; j < i; j++) {
                if (s[i] == s[j]) {
                    found = true;
                    break;
                }
            }
    
            if (found) {
                count++;
            }
            else {
                count += 2;
            }
        }
        cout << count << endl;
}
    return 0;
}
