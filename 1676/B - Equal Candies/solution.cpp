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
        int a[n];
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
 
        int min = *min_element(a, a+n);
 
        int ans = 0;
        for(int i=0;i<n;i++){
            ans += a[i] - min;
        }
 
        cout<<ans<<"
";
    }
    return 0;
}