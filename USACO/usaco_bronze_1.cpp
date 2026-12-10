#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll x,y,m;
    cin>>x>>y>>m;
    vector<ll> v;
    ll cnt = 0;
    for(ll i=0;i<100;i++)
    {
        for (ll j = 0; j < 100; j++)
        {
            if(m >= (x*i)+(y*j) )
                v.push_back((x*i)+(y*j));
            else if(m >=(x*j)+(y*i))
                v.push_back((x*j)+(y*i));
        }
    }
    for(int i=0;i<v.size();i++)
    {
        cnt = max(v[i],cnt);
    }
    cout<<cnt;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t = 1;
    // cin >> t;
    while(t--) {
       solve();
    }
}