#include <bits/stdc++.h>
using namespace std;

#define ll long long int

ll sum(ll l,ll r,vector<ll> pre)
{
    ll h=pre[r];
    if(l>0) 
        h -= pre[l-1];
    return h;
}
bool check(vector<ll> pre,ll mid)
    {
        ll size = mid + 1;
        cout<<"? "<<size<<" ";
        for (ll i = 0; i <= mid; i++) {
            cout<<i+1<<" ";
        }
        cout<<endl;
        cout<<endl;
        cout.flush();
        ll in;
        cin>>in;
        return (in!=sum(0,mid,pre));
    }
int main() 
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll k;
        cin>>k;
        vector<ll> v(k);
        for (ll i = 0; i < k; i++) {
            cin>>v[i];
        }
        vector<ll> pre(k);
        for (ll i = 0; i < k; i++) {
            pre[i]=v[i];
        }
        for (ll i = 1; i < k; i++) {
            pre[i]+=pre[i-1];
        }
        ll l=0,r=k;
        while(l<r)
        {
            ll mid=l+(r-l)/2;
            if(check(pre,mid))
                r=mid;
            else
                l=mid+1;
        }
        cout<<"!"<<" "<<l+1;
        cout.flush();
        cout<<endl;
        cout<<endl;
    }
}