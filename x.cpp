#include <bits/stdc++.h>
using namespace std;
#define ll long long int
void solve() {
    ll n ,q ;
    cin>>n>>q;
    vector<ll> a(n);
    vector<ll> b(n);
    for (int i = 0; i < n; i++) {
        cin>>a[i];
    }
    for (int i = 0; i < n; i++) {
        cin>>b[i];
    }
    ll cnt = 0;
    for (int i = 0; i < n; i++) {
        cnt+=a[i];
    }
    ll cnt1 = cnt;
    ll cnt2 = cnt;
    for (int i = n - 1; i >= 0; i--) {
        cnt1 += b[i] - a[i];
        cnt2 = min(cnt2,cnt1);
    }
    cout<<cnt2<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
        // freopen("input.txt", "r", stdin);
        // freopen("output.txt", "w", stdout);
    #endif
        solve();
}