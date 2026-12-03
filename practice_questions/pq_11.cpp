#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int x;
    cin>>x;
    while (x--) {
        int p;
        cin >> p;
        vector<int> s(p);
        for (int i = 0; i < p; i++) 
        {
            cin>>s[i];
        }
        int cnt=0;
        sort(s.begin(),s.end());
        vector<int> v;
        for (int i = 0; i < p-1; i++) {
            if(s[i]==s[i+1])
                v.push_back(s[i+1]);
        }
        set<int> k;
        for (auto &c : s) {
            k.insert(c);
        }
        set<int> b;
        for (auto i : v) {
            b.insert(i);
        }
        sort(v.begin(),v.end(),greater<int>());
        vector<int> h;
        for (auto val : k) {
            h.push_back(val);
        }
        for (int i = 0; i < v.size(); i++) {
            h.push_back(v[i]);
        }
        cout<<k.size()+b.size()<<endl;
        for (int i = 0; i < h.size(); i++) {
            cout<<h[i]<<" ";
        }
        cout<<endl;
    }
}