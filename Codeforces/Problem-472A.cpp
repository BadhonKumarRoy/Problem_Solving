#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    for(int i = 4; i < n; i++)
    {
        int j = n - i;

        if(j > 1)
        {
            bool a = false, b = false;

            for(int k = 2; k < i; k++)
                if(i % k == 0) a = true;

            for(int k = 2; k < j; k++)
                if(j % k == 0) b = true;

            if(a && b)
            {
                cout << i << " " << j << endl;
                break;
            }
        }
    }
    return 0;
}
