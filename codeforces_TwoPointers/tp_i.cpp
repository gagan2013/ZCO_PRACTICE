#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n,m;  cin >> n >> m;
    vector<ll> a(n);
    for(ll i = 0; i < n; i++) {
       cin >> a[i];
    }
    vector<ll> b(m);
    for (ll i = 0; i < m; i++)
    {
        cin>>b[i];
    }
    ll cnt = 0;
    ll i = 0,j = n - 1;
    ll l = 0,r = m - 1;
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    while(i<=j)
    {
        ll p = abs(a[i] - b[r]);
        ll q = abs(a[j] - b[l]);
        if(p>=q)
        {
            r--;
            i++;
            cnt+=p;
        }
        else
        {
            l++;
            j--;
            cnt+=q;
        }
    }
    cout<<cnt<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) 
    {
       solve();
    }
}