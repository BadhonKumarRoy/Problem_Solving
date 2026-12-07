#include<bits/stdc++.h>
#include<string>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string a, b;
        cin >> a >> b;
        int flag = 0;
        for(int i = 0; i < n; i++){
            if((a[i] == 'R' && b[i] == 'G') || (a[i] == 'G' && b[i] == 'R') || (a[i] == 'R' && b[i] == 'B') || (a[i] == 'B' && b[i] == 'R')){
                flag = 1;
                break;
            }
        }
        if(flag == 0) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}
