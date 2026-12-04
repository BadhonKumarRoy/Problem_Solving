#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        string s;
        cin >> s;
        int len = s.length();
        int mid = len/2;
        if(len%2 == 1) cout << "NO" << endl;
        else{
            string s1 = s.substr(0, mid);
            string s2 = s.substr(mid);
            if(s1 == s2) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }
    return 0;
}
