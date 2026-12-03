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
        int a = 0;
        int b = 0;
        for(int i = 0; i < s.length(); i++){
            if(s[i] == 'A') a++;
            else b++;
        }
        if(a > b) cout << "A" << endl;
        else if(b > a) cout << "B" << endl;
        else cout << "A" << endl;
    }
    return 0;
}
