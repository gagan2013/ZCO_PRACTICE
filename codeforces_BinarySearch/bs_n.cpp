#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
        ll n;
        cin >> n;
        vector<pair<ll, ll>> v(n);
        for(ll i = 0; i < n; i++) {
            cin >> v[i].first;
            v[i].second = i+1;
        }   
        sort(v.begin(), v.end());
        vector<ll> pre(n);
        for (ll i = 0; i < n; i++) {
            if(i>0)
                pre[i] = pre[i-1] + v[i].first;
            else
                pre[i] = v[i].first;
        }
        ll f = n-1;
        while(f>0 && pre[f-1] >= v[f].first) {
            f--;
        }
        vector<ll> a;
        for(ll i = f; i < n; i++) {
            a.push_back(v[i].second);
        }
        sort(a.begin(), a.end());
        cout << a.size() << endl;
        for(auto x: a) {
            cout << x << " ";
        }
        cout << endl;
    }
}