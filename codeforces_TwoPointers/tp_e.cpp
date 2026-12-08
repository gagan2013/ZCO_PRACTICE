#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll n;  cin >> n;
    vector<ll> v(n);
    for(ll i = 0; i < n; i++) {
       cin >> v[i];
    }
    unordered_set<ll> st;
    for (auto c : v) {
        st.insert(c);
        // cout<<c<<" ";
    }
    // cout<<endl;
    v.clear();
    for (auto c : st) {
        v.push_back(c);
    }
    sort(v.begin(),v.end());
    // for (int i = 0; i < v.size(); i++) {
    //     cout<<v[i]<<" ";
    // }
    // cout<<endl;
    ll l = 0;
    ll cnt = 0 ; 
    for( ll i = 0 ;i < n - 1 ; i++)
    {
        ll r = l;
        while(r < n-1 && v[r] > v[r+1])
            r++;
        bool left = (l == 0) || (v[l-1]>v[l]);
        bool right = (r == n-1) || (v[r]<v[r+1]);
        if(left && right)
            cnt++;   
        l = r + 1 ;
    }
    if(n==1)
        cout<<"yes\n";
    else if(n>1 && cnt == 1)
        cout<<"yes\n";
    else
        cout<<"no\n";

}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);

    ll t; cin >> t;
    while(t--) {
       solve();
    }
}