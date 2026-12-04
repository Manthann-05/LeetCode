#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    long long ans = 0;
    while(n--){
        string s;
        cin>>s;
        if(s=="Icosahedron") ans+=20;
        else if(s=="Dodecahedron") ans+=12;
        else if(s=="Octahedron") ans+=8;
        else if(s=="Cube") ans+=6;
        else ans+=4;
    }
    cout<<ans<<"
";
    return 0;
}