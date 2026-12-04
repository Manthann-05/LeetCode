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
        int odd=0, even=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
            a[i]%2==0 ? even++ : odd++;
        }
        if(even!=0 && odd!=0) sort(a.begin(),a.end());
 
        for(auto num: a){
            cout<<num<<" ";
        }
        cout<<"
";
    }
    return 0;
}