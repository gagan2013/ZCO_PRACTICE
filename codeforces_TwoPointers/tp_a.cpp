#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n,k;  cin >> n >> k;
    string s;
    cin>>s;
    int cnt=0;
    for(ll i = 0; i < k; i++) {
        if(s[i]=='W')cnt++;
    }
    int p = cnt;
    for(int i=k;i<n;i++)
    {
        if(s[i]=='W')
            p++;
        if(s[i-k]=='W')
            p--;
        p = min(p,cnt);
    }
    cout<<p<<endl;
}
int main() {
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}