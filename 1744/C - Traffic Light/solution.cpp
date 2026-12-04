#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        char c;
        cin>>n>>c;
        string s;
        cin>>s;
 
        int firstG = s.find_first_of('g');
        int ans = 0;
        int count = 0;
        for(int i = s.find_first_of(c) ; i < n ; ++i){
            if(s.at(i)=='g'){
                ans = max(ans, count);
                count=0;
            }
            else {
                if(s.at(i)!=c && count==0) count=0;
                else count++;
            }
        }
        if(count!=0) ans = max(ans, firstG+count);
 
        cout<<ans<<"
";
    }
    return 0;
}