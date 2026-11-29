#include <iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    bool check = true;
    for (int i = 1; i < (int)s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            check = false;
            break;
        }
    }
    if (check){
        for (int i=0; i < (int)s.length(); i++)
        {    
            if (s[i] >= 'a' && s[i] <= 'z' && check)
            {
                s[i] -= 32;
            }
            else if (s[i] >= 'A' && s[i] <= 'Z')
                {
                    s[i] += 32;
                }
        }
    }
    cout << s << endl;
    return 0;
}
