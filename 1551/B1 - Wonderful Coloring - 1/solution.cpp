#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        string str;
        cin>>str;
        int len = str.length();
        if(len<2){
            cout<<0<<"
";
        }
        else{
            map<char, int> mpp;
            for(int i=0;i<len;i++){
                mpp[str.at(i)]++;
            }
 
            int ans = 0, count=0;
            for(auto x: mpp){
                if(x.second==1) ans++;
            }
            if(ans%2==0) count = ans/2;
            else count = ans/2 + 1;
 
            cout<<mpp.size()-count<<"
";
        }
    }
    return 0;
}