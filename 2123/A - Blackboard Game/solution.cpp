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
        (n%4==0) ? cout<<"Bob"<<"
" : cout<<"Alice"<<"
";
    }
    return 0;
}