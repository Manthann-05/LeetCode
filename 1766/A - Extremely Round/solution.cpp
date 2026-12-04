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
        cin>>n;
        string ans = to_string(n);
        int len = ans.length(), count=0;
        while(len>=1){
            if(len>1){
                count+=9;
                len--;
            }
            else{
                if(n<10) count+=n;
                else count+=(n/pow(10,ans.length()-1));
                    
                break;
            }
        }
        cout<<count<<"
";
    }
    return 0;
}