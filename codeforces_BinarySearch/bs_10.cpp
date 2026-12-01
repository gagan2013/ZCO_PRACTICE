#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll mid , vector<ll> &v , ll k , ll n){
    ll sum = 0;
    for (ll i = n/2; i < n; i++) {
        if(v[i] < mid) {
            sum += mid - v[i];
        }
    }
    return (sum <= k);
}
ll BS(vector<ll> &v , ll k , ll n) {
    ll l = 0 , r = k + v[n - 1] + 1;
    while (l < r) {
        ll mid = l + (r - l) / 2;

        if(!check(mid , v , k , n)){
            r = mid;
        }
        else {
            l = mid + 1;
        }
    }
    return l - 1;
}
   
int main() {
    ll n , k;
    cin >> n >> k;
    vector<ll> v(n);
    for (ll i = 0; i < n; i++) {
        cin >> v[i];
    }
    sort(v.begin(), v.end());
    cout << BS(v , k , n) << endl;
}
