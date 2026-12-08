#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll n , ll c ,ll d , vector<ll>&v, ll mid)
{
    ll cycle = mid + 1;
    ll full_cycle =d/cycle;
    ll rem_days = d % cycle;
    ll sum_cycle = 0;
    for(int i=0;i<min((ll)d,cycle);i++)
    {
        sum_cycle+=v[i];
    }
    ll sum_rem =0;
    for(int i=0;i<min((ll)d,rem_days);i++)
    {
        sum_rem+=v[i];
    }
    ll ttl = sum_cycle * full_cycle + sum_rem;
    return ttl > c;
}
ll bs(vector<ll> &v , ll d , ll c , ll n)
{
    ll l = 0;
    ll r = d + 1;
    while(l<r)
    {
        ll mid = l + ( r -l)/2;
        if(check(n,c,d,v,mid+1))
        {
            r = mid;
        }
        else
            l = mid + 1;
    }
    return l;
}
void solve() {
    ll n,c,d;  cin >> n >> c >> d;
    vector<ll> v(n);
    ll ttl_sum =0;
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
       
    }
    sort(v.rbegin(),v.rend());
    if(v[0]*d<c)
        cout<<"Impossible"<<endl;
    for(int i=0;i<min((ll)n,d);i++)
    {
       ttl_sum+=v[i];
    }
    if(ttl_sum>=c)
        cout<<"Infinity"<<endl;
    else    
        cout<<bs(v,d,c,n)<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}