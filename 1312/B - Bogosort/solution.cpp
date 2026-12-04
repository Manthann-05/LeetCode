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
        for(auto &x: a) cin>>x;
 
        for(int i=1;i<n;i++){
            for(int j=i;j>0;j--){
                if(a[j-1]<a[j]){
                    int temp = a[j-1];
                    a[j-1] = a[j];
                    a[j] = temp;
                }
                else break;
            }
        }
 
        for(auto &x: a) cout<<x<<" ";
        cout<<"
";
    }
    return 0;
}