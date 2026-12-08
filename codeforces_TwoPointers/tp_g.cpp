#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(const vector<ll> &a,ll k)
{
    ll i = 0;
    ll j = a.size()-1;
    while(i<j)
    {
        if(a[i]==k)
            i++;
        else if(a[j]==k)
            j--;
        else if(a[i] != a[j])
            return false;
        else
        {
            i++;
            j--;
        }
    }
    return true;
}

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    ll l = 0,r = n - 1;
    while(l<r && v[l]==v[r])
    {
        l++;
        r--;
    }
    if(l>=r||check(v,v[l])||check(v,v[r]))
        cout<<"yes\n";
    else
        cout<<"No\n";
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
       solve();
    }
}