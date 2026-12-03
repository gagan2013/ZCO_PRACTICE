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
#include <bits/stdc++.h>
//claude --resume 156c2da0-66a2-4126-823b-e0831d72f671
using namespace std;

#define endl "\n"
#define ms(arr, v) memset(arr, v, sizeof(arr))
#define mp make_pair
#define pb push_back
#define fix(prec) {cout << setprecision(prec) << fixed;}
#define fastio ios_base::sync_with_stdio(false);cin.tie(NULL); cout.tie(NULL);
#define ins insert
#define f first
#define s second
#define all(v) v.begin(), v.end()
#define sz(v) (ll)v.size()
#define forr(i,a,b) for(int i = (a) ; i >= (b) ; i--)
#define readgraph(list, edges) for (ll i = 0; i < edges; i++) {ll a, b; cin >> a >> b; a--; b--; list[a].pb(b); list[b].pb(a);}
typedef long long ll;
typedef unsigned long long ull;
typedef long double lld;
typedef vector<ll> vi;
typedef pair<ll, ll> pii;
#define F_OR(i, a, b, s) for (ll i=(a); (s)>0?i<(b):i>(b); i+=(s))
#define F_OR1(e) F_OR(i, 0, e, 1)
#define F_OR2(i, e) F_OR(i, 0, e, 1)
#define F_OR3(i, b, e) F_OR(i, b, e, 1)
#define F_OR4(i, b, e, s) F_OR(i, b, e, s)
#define GET5(a, b, c, d, e, ...) e
#define F_ORC(...) GET5(__VA_ARGS__, F_OR4, F_OR3, F_OR2, F_OR1)
#define FOR(...) F_ORC(__VA_ARGS__)(__VA_ARGS__)
#define EACH(x, a) for (auto& x: a)

ll FIRSTTRUE(function<bool(ll)> f, ll lb, ll rb) {
    while (lb < rb) {
        ll mb = (lb + rb) / 2;
        f(mb) ? rb = mb : lb = mb + 1;
    }
    return lb;
}
ll LASTTRUE(function<bool(ll)> f, ll lb, ll rb) {
    while (lb < rb) {
        ll mb = (lb + rb + 1) / 2;
        f(mb) ? lb = mb : rb = mb - 1;
    }
    return lb;
}

void yn(bool t) {
    if (t) cout << "YES" << endl;
    else cout << "NO" << endl;
}

ll getmax(ll l, ll r, ll (*check)(ll)) {
    ll lo = l, hi = r;
    while (lo < hi) {
        ll mid = (hi + lo) >> 1;
        if (check(mid) > check(mid + 1))
            hi = mid;
        else
            lo = mid + 1;
    }
    return check(hi);
}

ll getmin(ll l, ll r, ll (*check)(ll)) {
    ll lo = l, hi = r;
    while (lo < hi) {
        ll mid = (hi + lo) >> 1;
        if (check(mid) < check(mid + 1))
            hi = mid;
        else
            lo = mid + 1;
    }
    return check(hi);
}


#ifndef DEBUG_TEMPLATE_CPP
#define DEBUG_TEMPLATE_CPP
// #define cerr cout
namespace __DEBUG_UTIL__
{
using namespace std;
/* Primitive Datatypes Print */
void print(const char *x) { cerr << x; }
void print(bool x) { cerr << (x ? "T" : "F"); }
void print(char x) { cerr << '\'' << x << '\''; }
void print(signed short int x) { cerr << x; }
void print(unsigned short int x) { cerr << x; }
void print(signed int x) { cerr << x; }
void print(unsigned int x) { cerr << x; }
void print(signed long int x) { cerr << x; }
void print(unsigned long int x) { cerr << x; }
void print(signed long long int x) { cerr << x; }
void print(unsigned long long int x) { cerr << x; }
void print(float x) { cerr << x; }
void print(double x) { cerr << x; }
void print(long double x) { cerr << x; }
void print(string x) { cerr << '\"' << x << '\"'; }
template <size_t N>
void print(bitset<N> x) { cerr << x; }
void print(vector<bool> v)
{ /* Overloaded this because stl optimizes vector<bool> by using
      _Bit_reference instead of bool to conserve space. */
    int f = 0;
    cerr << '{';
    for (auto && i : v)
        cerr << (f++ ? "," : "") << (i ? "T" : "F");
    cerr << "}";
}
/* Templates Declarations to support nested datatypes */
template <typename T>
void print(T &&x);
template <typename T>
void print(vector<vector<T>> mat);
template <typename T, size_t N, size_t M>
void print(T (&mat)[N][M]);
template <typename F, typename S>
void print(pair<F, S> x);
template <typename T, size_t N>
struct Tuple;
template <typename T>
struct Tuple<T, 1>;
template <typename... Args>
void print(tuple<Args...> t);
template <typename... T>
void print(priority_queue<T...> pq);
template <typename T>
void print(stack<T> st);
template <typename T>
void print(queue<T> q);
/* Template Datatypes Definitions */
template <typename T>
void print(T &&x)
{
    /* This works for every container that supports range-based loop
      i.e. vector, set, map, oset, omap, dequeue */
    int f = 0;
    cerr << '{';
    for (auto && i : x)
        cerr << (f++ ? "," : ""), print(i);
    cerr << "}";
}
template <typename T>
void print(vector<vector<T>> mat)
{
    int f = 0;
    cerr << "\n~~~~~\n";
    for (auto && i : mat)
    {
        cerr << setw(2) << left << f++, print(i), cerr << "\n";
    }
    cerr << "~~~~~\n";
}
template <typename T, size_t N, size_t M>
void print(T (&mat)[N][M])
{
    int f = 0;
    cerr << "\n~~~~~\n";
    for (auto && i : mat)
    {
        cerr << setw(2) << left << f++, print(i), cerr << "\n";
    }
    cerr << "~~~~~\n";
}
template <typename F, typename S>
void print(pair<F, S> x)
{
    cerr << '(';
    print(x.first);
    cerr << ',';
    print(x.second);
    cerr << ')';
}
template <typename T, size_t N>
struct Tuple
{
    static void printTuple(T t)
    {
        Tuple < T, N - 1 >::printTuple(t);
        cerr << ",", print(get < N - 1 > (t));
    }
};
template <typename T>
struct Tuple<T, 1>
{
    static void printTuple(T t) { print(get<0>(t)); }
};
template <typename... Args>
void print(tuple<Args...> t)
{
    cerr << "(";
    Tuple<decltype(t), sizeof...(Args)>::printTuple(t);
    cerr << ")";
}
template <typename... T>
void print(priority_queue<T...> pq)
{
    int f = 0;
    cerr << '{';
    while (!pq.empty())
        cerr << (f++ ? "," : ""), print(pq.top()), pq.pop();
    cerr << "}";
}
template <typename T>
void print(stack<T> st)
{
    int f = 0;
    cerr << '{';
    while (!st.empty())
        cerr << (f++ ? "," : ""), print(st.top()), st.pop();
    cerr << "}";
}
template <typename T>
void print(queue<T> q)
{
    int f = 0;
    cerr << '{';
    while (!q.empty())
        cerr << (f++ ? "," : ""), print(q.front()), q.pop();
    cerr << "}";
}
/* Printer functions */
void printer(const char *) {} /* Base Recursive */
template <typename T, typename... V>
void printer(const char *names, T &&head, V &&...tail)
{
    /* Using && to capture both lvalues and rvalues */
    int i = 0;
    for (size_t bracket = 0; names[i] != '\0' and (names[i] != ',' or bracket != 0); i++)
        if (names[i] == '(' or names[i] == '<' or names[i] == '{')
            bracket++;
        else if (names[i] == ')' or names[i] == '>' or names[i] == '}')
            bracket--;
    cerr.write(names, i) << " = ";
    print(head);
    if (sizeof...(tail))
        cerr << " ||", printer(names + i + 1, tail...);
    else
        cerr << "]\n";
}
/* PrinterArr */
void printerArr(const char *) {} /* Base Recursive */
template <typename T, typename... V>
void printerArr(const char *names, T arr[], size_t N, V... tail)
{
    size_t ind = 0;
    for (; names[ind] and names[ind] != ','; ind++)
        cerr << names[ind];
    for (ind++; names[ind] and names[ind] != ','; ind++)
        ;
    cerr << " = {";
    for (size_t i = 0; i < N; i++)
        cerr << (i ? "," : ""), print(arr[i]);
    cerr << "}";
    if (sizeof...(tail))
        cerr << " ||", printerArr(names + ind + 1, tail...);
    else
        cerr << "]\n";
}
}
#ifdef LOCAL
#define debug(...) std::cerr << __LINE__ << ": [", __DEBUG_UTIL__::printer(#__VA_ARGS__, __VA_ARGS__);
#define debugArr(...) std::cerr << __LINE__ << ": [", __DEBUG_UTIL__::printerArr(#__VA_ARGS__, __VA_ARGS__);
#else
#define debug(...)
#define debugArr(...)
#endif
#endif


mt19937 mt_rng(chrono::steady_clock::now().time_since_epoch().count());
ll randint(ll a, ll b) {
    return uniform_int_distribution<ll>(a, b)(mt_rng);
}
/*--------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------*/

const lld pi = 3.14159265358979323846;
const ll mod = 1000000007;
// const ll mod = 998244353;
// ll mod;
const ll INF = 1e17;
const int d4i[4] = { -1, 0, 1, 0}, d4j[4] = {0, 1, 0, -1};
const int d8i[8] = { -1, -1, 0, 1, 1, 1, 0, -1}, d8j[8] = {0, 1, 1, 1, 0, -1, -1, -1};
const int kni[8] = { +2, +2, -2, -2, 1, -1, 1, -1}, knj[8] = {1, -1, 1, -1, 2, 2, -2, -2};

ll n, m, k, q, l, r, x, y, z , h,w;
const ll tas = 4e5 + 10;
ll a[tas];
ll b[tas];
ll q1[tas];
ll q2[tas];
ll q3[tas];
string s, t;
// vector<int> grid[tas];
// vector<pii> edges[tas];
ll ans = 0;

// Removed 'int tc = 0' usage or commented it to avoid unused parameter warning
bool check(double mid , vector<ll> &v , ll L , ll n) {
    double pos1 = 0.0 , speed1 = 1.0 , t1 = mid;
    for (int i = 0; i < n; i++) {
        double dist = v[i] - pos1;
        double needed = dist / speed1;
        if(t1 >= needed) {
            t1 -= needed;
            pos1 = v[i];
            speed1 += 1.0;
        }
        else {
            pos1 += t1 * speed1;
            t1 = 0.0;
            break;
        }
    }
    if(t1 > 0.0) {
        pos1 += t1 * speed1;
    }
    double pos2 = L , speed2 = 1.0 , t2 = mid;
    for (int i = n-1; i >= 0; i--) {
        double dist = pos2 - v[i];
        double needed = dist / speed2;
        if(t2 >= needed) {
            t2 -= needed;
            pos2 = v[i];
            speed2 += 1.0;
        }
        else {
            pos2 -= t2 * speed2;
            t2 = 0.0;
            break;
        }
    }
    if(t2 > 0.0) {
        pos2 -= t2 * speed2;
    }
    
    return pos1 >= pos2; 
}

double bs(vector<ll> &v , ll L , ll n){
    double l = 0.0 , r = L;
    for (int i = 0; i < 100; i++) {
        double mid = l + (r - l) / 2.0;
        if(check(mid , v , L , n))
            r = mid;
        else 
            l = mid;
    }
    return l;
}

void solve() {
    ll n , h; cin >> n >> h;
    vector<ll> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    cout << fixed << setprecision(15) << bs(v , h , n) << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
        // freopen("input.txt", "r", stdin);
        // freopen("output.txt", "w", stdout);
    #endif

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    #ifndef ONLINE_JUDGE
        // freopen("input.txt", "r", stdin);
        // freopen("output.txt", "w", stdout);
    #endif

    int t = 1;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}