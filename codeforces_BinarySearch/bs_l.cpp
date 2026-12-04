#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(const vector<ll> &v,ll mid)
{
    ll n = (int) v.size();
    ll idx=0;
    for(int i=0;i<3;i++)
    {
        if(idx>=n) 
            return true;
        ll start = v[idx];
        while(idx<n && v[idx] - start <= 2*mid)
        {
            idx++;
        }
        return idx==n;
    }
}
void solve(int t) {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    sort(v.begin(), v.end());
    ll l=0, r =1e9;
    while(l<r){
        ll mid = (l+r)/2;
        if(check(v,mid))
            r=mid;
        else 
            l=mid+1;
    }
    cout << l << endl;
}
int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
       solve(t);
    }
}