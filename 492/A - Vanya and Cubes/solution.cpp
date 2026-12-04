#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    int ans = 0, cube = 0;
    while(n>0){
        cube += ans + 1;
        n -= cube;
        if(n<0) break;
        ans++;
    }
    cout<<ans<<"
";
    return 0;
}