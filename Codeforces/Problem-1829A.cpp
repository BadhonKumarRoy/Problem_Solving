#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        string match = "codeforces";
        string s;
        cin >> s;
        int co = 0;
        for(int i = 0; i < 10; i++){
            if(s[i] != match[i]) co++;
        }
        cout << co << endl;
    }
    return 0;
}
