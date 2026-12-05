#include <bits/stdc++.h>
using namespace std;    

// --- TYPE ALIASES ---
using ll = long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;
using vi = vector<int>;
using vll = vector<ll>;
using vpii = vector<pii>;

// --- MACROS ---
#define pb push_back
#define mp make_pair
#define f first
#define s second
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) ((int)(x).size())

// --- LOOP SHORTCUTS ---
#define rep(i, a, b) for (int i = a; i < (b); ++i)
#define forr(i, a, b) for (int i = a; i >= (b); --i)

// --- CONSTANTS ---
const int INF = 1e9 + 7;
const ll LINF = 1e18 + 7;
const ll MOD = 1e9 + 7;

// --- DEBUGGING SYSTEM ---
#ifndef ONLINE_JUDGE
#define debug(x) cerr << #x <<" "; _print(x); cerr << endl;
#else
#define debug(x)
#endif

void _print(ll t) {cerr << t;}
void _print(int t) {cerr << t;}
void _print(string t) {cerr << t;}
void _print(char t) {cerr << t;}
void _print(ld t) {cerr << t;}
void _print(double t) {cerr << t;}

template <class T, class V> void _print(pair <T, V> p);
template <class T> void _print(vector <T> v);
template <class T> void _print(set <T> v);
template <class T, class V> void _print(map <T, V> v);
template <class T> void _print(multiset <T> v);
template <class T, class V> void _print(pair <T, V> p) {cerr << "{"; _print(p.f); cerr << ","; _print(p.s); cerr << "}";}
template <class T> void _print(vector <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(set <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T> void _print(multiset <T> v) {cerr << "[ "; for (T i : v) {_print(i); cerr << " ";} cerr << "]";}
template <class T, class V> void _print(map <T, V> v) {cerr << "[ "; for (auto i : v) {_print(i); cerr << " ";} cerr << "]";}

// --- CORE LOGIC ---
void solve(int t)
{
    ll n;
    cin>>n;
    vector<pair<ll,ll>> v(n);
    for (int i = 0; i < n; i++) {
        cin>>v[i].first;
        v[i].second = i + 1;
    }
    sort(v.begin(),v.end());
    vector<ll> pre(n);
    pre[0]=v[0].first;
    for (int i = 1; i < n; i++) {
        pre[i]=pre[i-1]+v[i].first;
    }
    ll cnt = n-1;
    while(cnt>0 && pre[cnt-1]>=v[cnt].first)
        cnt--;
    vector<ll> k;
    for (int i = cnt; i < n; i++) 
    {
        k.push_back(v[i].second);
    }
    sort(k.begin(),k.end());
    cout<<k.size()<<endl;
    for (int i = 0; i < k.size(); i++) {
        cout<<k[i]<<" ";
    }
    cout<<endl;
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ll t;
    cin>>t;
    while(t--)
    {
        solve(t);
    }
}