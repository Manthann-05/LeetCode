#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int a,b,n;
        cin>>a>>b>>n;
        vector<int> vect(n);
        for(int i=0;i<n;i++) cin>>vect[i];
        long long sum = b;
        for(int num: vect){
            if(num>=a) sum += a-1;
            else sum += num;
        }
        cout<<sum<<"
";
    }
    return 0;
}