#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll h;cin>>h;
    char c;
    cin>>c;
    string s;
    cin>>s;
    s+=s;
    ll n = s.size();
    ll ans = 0;
    ll i = 0;
    for(ll i = 0 ; i < n ; i++) {
        ll j = i;
        while(i<n && s[i]!=c)
        {
            i++;
            continue;
        }
        while(j<n && s[j]!='g')
            j++;
        ans = max(ans,j - i);
        i = j;
    } 
    cout<<ans<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}