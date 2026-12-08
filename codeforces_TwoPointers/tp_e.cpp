#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    unordered_set<ll> s;
    for (auto c : v) {
        s.insert(c);
    }
    v.clear();
    for (auto c : s) {
        v.push_back(c);
    }
    if(n==1)
        cout<<"Yes\n";
    else
    {
        ll cnt = 0 ;
        for (ll i = 0; i < n; i++) {
            if(i==0)
            {
                if(v[i]<v[i+1])
                    cnt++;
            }
            else if(i==n-1)
            {
                if(v[i-1]>v[i])
                    cnt++;
            }
            else
            {
                if(v[i-1]>v[i] && v[i]<v[i+1])
                    cnt++;
            }
        }
        if(cnt==1)
            cout<<"Yes\n";
        else
            cout<<"No\n";
    }
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}