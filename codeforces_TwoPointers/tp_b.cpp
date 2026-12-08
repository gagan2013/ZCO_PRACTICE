#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n,k,q;  cin >> n >> k >> q;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    ll cnt=0;
    ll sum = 0;
    v.push_back(q+1);
    for(int i=0;i<v.size();i++)
    {
        if(v[i]<=q) {
                cnt++;
        }
        else {
            if(cnt >= k)
            {
                cnt = cnt -k+1;
                sum+= (cnt*(cnt+1))/2;
            }
            cnt = 0;
        }
    }
    cout<<sum<<endl;
}
int main() {
    ios_base::sync_with_stdio(false);   
    cin.tie(NULL);


    ll t; cin >> t;
    while(t--) {
       solve();
    }
}