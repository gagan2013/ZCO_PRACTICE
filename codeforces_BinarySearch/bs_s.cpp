#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check (ll mid , ll n , ll k, string &s , vector<ll>&v)
{
    ll cnt =0 ;
    bool t =false;
    for(int i=0;i<n;i++)
    {
        if(v[i]>mid)
        {
            if(s[i]=='R')
                t =false;
            else
            {
                if(!t)
                {
                    cnt++;
                    t =true;
                }
            }
        }
    }
    return cnt<=k;
}
ll bs(ll n , ll k, string &s , vector<ll>&v)
{
    ll l = 0;
    ll r = 1e9;
    while(l<r){
        ll mid = l + (r-l)/2;
        if(check(mid,n,k,s,v))
            r = mid;
        else
            l =mid +1;
    }
    return l;
}
void solve() {
    ll n,k;  cin >> n >> k;
    string s;
    cin>>s;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    cout<<bs(n,k,s,v)<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
       solve();
    }
    return 0;
}