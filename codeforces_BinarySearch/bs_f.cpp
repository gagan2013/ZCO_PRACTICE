#include <bits/stdc++.h>
using namespace std;

#define ll long long int
#define For(n) for(int i = 0;i < n;i++)

bool check(ll mid,vector<ll>pa,vector<ll>pb,ll n)
{
    ll x=(mid+n)-(mid+n)/4;
    ll sum_a=(min(x,mid)*100)+pa[max(0LL,x-mid)];
    ll sum_b=pb[min(n,x)];

    return sum_a>=sum_b;
}
int bs(vector<ll> pa,vector<ll>pb,ll n)
{
    int l=0;
    int r=1e9;
    while(l<r)
    {
        int  mid=l+(r-l)/2;
        if(check(mid,pa,pb,n))
            r=mid-1;
        else
            l=mid+1;
    }
    return l;
}
int main() 
{
    ll t;
    cin>>t;
    while(t--)
    {
        ll n;
        cin>>n;
        vector<ll> a(n),b(n),pa(n),pb(n);
        For(n){
            cin>>a[i];
        }
        For(n)
        {
            cin>>b[i];
        }
        pa[0]=0;
        pa[1]=a[0];
        pb[0]=0;
        pb[1]=b[0];
        sort(a.begin(),a.end(),greater<int>());
        sort(b.begin(),b.end(),greater<int>());
        for (int i = 2; i < n; i++)
        {
            pa[i]=pa[i-1]+a[i];
        }
        for (int i = 2; i < n; i++)
        {
            pb[i]=pb[i-1]+b[i];
        }
        cout<<bs(pb,pa,n)<<endl;
    }
}  