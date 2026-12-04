#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int x;
    cin>>x;
    while (x--) {
        int k;
        cin >> k;
        vector<char> s(k);
        for (int i = 0; i < k; i++) 
        {
            cin>>s[i];
        }
        int cnt;
        if(s[0]=='B')
            cnt=1;
        else
            cnt=0;
        for (int i = 1; i < k; i++) 
        {
            if (s[i] == s[i - 1]) 
            {
                cnt++;
            }
        }
        cout<<cnt<<endl;
    }
}