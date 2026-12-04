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
        bool ans = true;
        int count = 0;
        while(n!=1)
        {
            if(n%6!=0){
                if(n%3==0){
                    n*=2;
                    count++;
                }
                else { 
                    ans = false;
                    break;
                }
            }
            else {
                n/=6;
                count++;
            }
        }
        if(ans) cout<<count<<"
";
        else cout<<-1<<"
";
    }
    return 0;
}