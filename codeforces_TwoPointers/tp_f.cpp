#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    vector<int> pre(n);
    vector<int> suf(n);
    pre[0]=v[0];
    suf[n-1]=v[n-1];
    for(int i=1;i<n;i++)
    {
        pre[i] = pre[i-1]+v[i];
    }
    for (int i = n - 2; i >= 0; i--)
    {
        suf[i] = suf[i-1] + v[n-i-1];
    }
    ll i = 0;
    ll ans = 0;
    ll cnt = 0; 
    while(i<n)
    {
        ll j = i;
        if(pre[i]>suf[j])
        {
            j++;
            cnt++;
        }
        else if(pre[i]==suf[j])
        {
            cnt += (i + n - j);
            ans = max( ans , cnt);
        }
        else
        {
            i++;
            cnt++;
        }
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