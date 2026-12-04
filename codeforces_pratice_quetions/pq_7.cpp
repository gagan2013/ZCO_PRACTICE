#include <bits/stdc++.h>
using namespace std;

int main() 
{
   string s,g;
   cin>>s>>g;
   string k;
   for (int i = 0; i < s.size(); i++) {
        if(s[i]!=g[i])
            k.push_back('1');
        else
            k.push_back('0');
   }
   for (int i = 0; i < k.size(); i++) {
        cout<<k[i];
   }
}