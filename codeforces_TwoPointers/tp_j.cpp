#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    ll target = 0;
    ll ans = INT_MAX;
    for(int i=0;i<n;i++)
    {
        target += v[i];
        ll max_len = i+1;
        ll cur_sum = 0;
        ll cur_len = 0;
        bool ok = true;
        for (ll j = i + 1; j < n; j++)
        {
            cur_sum += v[j];
            cur_len++;
            if(cur_sum == target)
            {
                max_len = max(max_len,cur_len);
                cur_sum = 0;
                cur_len = 0;
            }
            else if(cur_sum > target)
            {
                ok = false;
                break;
            }
        }
        if( ok && cur_len==0)
        {
            ans = min(ans,max_len);
        }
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