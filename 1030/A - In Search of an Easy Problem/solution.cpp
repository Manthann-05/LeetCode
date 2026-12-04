#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    int x;
    bool ans = true;
    for(int i=0;i<n;i++){
        cin>>x;
        if(x==1) ans = false;
    }
    if(ans) cout<<"EASY
";
    else cout<<"HARD
";
    return 0;
}