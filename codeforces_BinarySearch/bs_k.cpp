#include <bits/stdc++.h>
using namespace std;
 
#define ll long long int

bool check(vector<ll> &pre ,vector<pair<ll,ll>> &v, ll mid)
{
    auto it = lower_bound(v.begin(),v.end(),make_pair(mid,LLONG_MAX),greater<pair<ll,ll>>());
    ll dtime=0,ptime=0,pos;
    if( it!= v.end())
        dtime = it->first;
    pos = it-v.begin();
    if(pos>0)
        ptime = pre[pos-1];
    ll finaltime =  max(dtime,ptime);
    return finaltime <= mid;
}
int bs(vector<ll>&pre,vector<pair<ll,ll>>&v)
{
    ll l = 0,r = 1e9;
    while(l<r)
    {
        int mid = l + (r - l)/2;
        if(check(pre,v,mid))
            r = mid;
        else
            l = mid + 1;
    }
    return l;
}

void solve(int t)
{
    ll n ;
    cin>>n;
    vector<pair<ll,ll>> v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i].first;
    }
    for (int i = 0; i < n; i++)
    {
        cin>>v[i].second;
    }
    vector<ll> pre(n);
    sort(v.begin(),v.end(),greater<pair<ll,ll>>());
    pre[0]=v[0].second;
    for (int i = 1; i < n; i++)
    {
        pre[i] = pre[i-1] + v[i].second;
    }
    cout<<bs(pre,v)<<endl;
}

int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        solve(t);
    }
}