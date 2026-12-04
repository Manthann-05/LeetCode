#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        
        if((c>a && c<b && (d<a || d>b)) || (c<a && c>b && (d<b || d>a)))  //a<b || a>b
            cout<<"YES"<<endl;
        else if((d>a && d<b && (c<a || c>b)) || (d<a && d>b && (c<b || c>a)))
            cout<<"YES"<<endl;
        else 
            cout<<"NO"<<endl;
    }
}