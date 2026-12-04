#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int i=0, count=0;
        while(s.length()>=2 && i<s.length()-1){
            if(s.at(i)!=s.at(i+1)){
                s.erase(i,2);
                count++;
                if(i > 0) i--;
                else i = 0;
                continue;
            }
            i++;
        }
        if(count%2==1) cout<<"DA
";
        else cout<<"NET
";
    }
    return 0;
}