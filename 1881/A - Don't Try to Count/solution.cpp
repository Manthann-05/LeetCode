#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string x, s;
        cin>>x>>s;
 
        int count=0;
        while(x.length()<=25*m){
            if(x.length()>=m)
            {
                if(x.find(s)!=string::npos){
                    cout<<count<<"
"; 
                    break;
                }
            }
            x.append(x);
            count++;
        }
 
        if(x.find(s)==string::npos)
            cout<<-1<<"
";    
    }
    return 0;
}