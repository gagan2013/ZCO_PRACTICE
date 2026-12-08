#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    string s;
    cin>>s;
    set<char> st;
    ll cnt = 0;
    for (ll i = 0; i < s.size(); i++)
    {
        ll j = i;
        while(s[j]==s[i])
        {
            j++;
            cnt++;
        }
        i = j - 1;
        if(cnt%2==1)
        {
            st.insert(s[i]);
            cnt = 0;
        }
    }
    for(auto &c : st)
    {
        cout<<c;
    }
    cout<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}