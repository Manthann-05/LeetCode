#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    int mini = 0, maxi = 0;
    while(n--){
        int enter, exit;
        cin>>exit>>enter;
        mini -= exit;
        mini += enter;
        maxi = max(maxi,mini);
    }
    cout<<maxi<<"
";
    return 0;
}