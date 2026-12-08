#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll bs(const vector<ll>& vec, ll h) {
    ll total = 0;
    for (ll val : vec) {
        if (h > val)
            total += h - val;
    }
    return total;
}

void solve() {
    ll n, x;
    cin >> n >> x;
    vector<ll> vec(n);
    ll maxx = 0;
    for (ll i = 0; i < n; i++) {
        cin >> vec[i];
        maxx = max(maxx, vec[i]);
    }

    ll l = 1, r = maxx + x;  
    ll v = 1;

    while (l <= r) {
        ll mid = (l + r) / 2;
        if (bs(vec, mid) <= x) {
            v = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }

    cout << v << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll t;
    cin >> t;
    while (t--) {
        solve();
    }
}