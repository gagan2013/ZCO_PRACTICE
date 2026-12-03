#include <bits/stdc++.h>
using namespace std;

// --- TYPE ALIASES ---
using ll = long long;
using ull = unsigned long long;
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
bool check(vector<ll> att ,vector<ll> cool,ll mid ,ll h)
{
    ull cnt=0;
    for (ll i = 0; i < cool.size(); i++) {
        if(mid%cool[i]==0 && cool[i]!=0)
            cnt+=(mid/cool[i])*att[i];
        else if(mid%cool[i]!=0 && cool[i]!=0)
            cnt+=((mid/cool[i])+1)*att[i];
    }
    return cnt>=h;
}

void solve() {
    ll h,n;
    cin>>h>>n;
    vector<ll> att(n,1),cool(n,1);
    for (ll i = 0; i < n; i++)
    {
        cin>>att[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin>>cool[i];
    }
    ll l=0,r=1e11;
    while(l<r)
    {
        ll mid = l + (r - l)/2;
        if(check(att,cool,mid,h))
            r=mid;
        else
            l = mid + 1;
    }
    cout<<l<<endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
        // freopen("input.txt", "r", stdin);
        // freopen("output.txt", "w", stdout);
    #endif

    ll t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}