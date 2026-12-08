#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve() {
    ll k,n,m;  cin >> k >> n >> m;
    vector<ll> a(n);
    for(ll i = 0; i < n; i++) {
       cin >> a[i];
    }
    vector<ll> b(m);
    for(int i = 0 ;i < m ; i++)
    {
        cin>>b[i];
    }
    ll i = 0;
    ll j = 0;
    vector<ll> p;
    while(i<n || j<m)
    {
        if(i<n && a[i]==0)
        {
            p.push_back(0);
            i++;
            k++;
        }
        else if(j<m && b[j]==0)
        {
            p.push_back(0);
            k++;
            j++;
        }
        else if(i<n && a[i]<=k)
        {
            p.push_back(a[i]);
            i++;
        }
        else if (j<m && b[j]<=k)
        {
            p.push_back(b[j]);
            j++;
        }
        else
        {
            cout<<-1<<endl;
            return;
        }
    }
        for (int i = 0; i < p.size(); i++) {
            cout<<p[i]<<" ";
        }
        cout<<endl;
}
int main() {
    ios_base::sync_with_stdio(false); 
    cin.tie(NULL);
    ll t; cin >> t;
    while(t--) {
       solve();
    }
}