#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int t;
    cin>>t;
    while(t--){
        int l ,a,b;
        cin>>l>>a>>b;
        int k=gcd(l,a);
        int p=gcd(l,b);
        cout<<l/lcm(k,p)<<endl;
    }
}