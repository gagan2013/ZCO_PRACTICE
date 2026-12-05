#include <bits/stdc++.h>
#include <numeric>
using namespace std;

#include <numeric> // Required for std::gcd

// Or compute LCM manually to avoid any standard library version issues:
long long lcm(long long a, long long b) {
    return (a / __gcd(a, b)) * b;
}

int main() 
{
    int t;
    cin>>t;
    while(t--){
        int l ,a,b;
        cin>>l>>a>>b;
        int k=__gcd(l,a);
        int p=__gcd(l,b);
        cout<<l/lcm(k,p)<<endl;  
    }
}