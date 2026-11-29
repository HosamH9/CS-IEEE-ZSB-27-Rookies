#include <iostream>
using namespace std;

int main() {
    int q;
    cin >> q;
    if(q<1 || q>1000){return 0;}
    for (int i=0;i<q;i++){
        bool check = true;
        int arr[26] = {0};
        int n;
        cin >> n;
        string s,t;
        cin >> s >> t;
        if((int)s.length()!=n || (int)t.length()!=n){return 0;}
        for(int j=0;j<n;j++){
            arr[s[j]-'a']++;
            arr[t[j]-'a']--;
        }
        for(int j=0;j<26;j++){
            if(arr[j]!=0){check = false;}
        }
    if(check){cout << "YES" << endl;}
    else{cout << "NO" << endl;}
    }

    return 0;
}