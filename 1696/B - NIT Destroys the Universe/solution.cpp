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
        vector<int> a(n);
        int count = 0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            if(i>0 && a[i]==0 && a[i-1]!=0){
                count++;
            }
        }
        if(a[n-1]!=0) count++;
        cout << min(2, count) << "
";
    }
    return 0;
}