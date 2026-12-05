#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int x;
    cin>>x;
    while(x--){
        int a,b,c;
        cin>>a>>b>>c;
        if(c-a==2 && c>b && b>a)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}