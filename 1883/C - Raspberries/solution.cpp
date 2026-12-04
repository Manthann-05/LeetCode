#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int> a(n);
        long long multi = 1;
        int maxi = INT_MIN;
        if(k!=4){
            vector<int> cnt(4, 0);
            for(int i=0;i<n;i++){
                cin>>a[i];
                cnt[a[i]%k]++;
                if(a[i]%k>maxi) maxi = a[i]%k;
            }
            if(cnt[0]>0) cout<<0<<"
";
            else cout<<k-maxi<<"
";
        }
        else{
            vector<int> cnt(4, 0);
            for(int i=0;i<n;i++){
                cin>>a[i];
                cnt[a[i]%k]++;
            }
            if(cnt[0]>0 || cnt[2]>1) cout<<0<<"
";
            else if(cnt[3]>0) cout<<1<<"
";
            else if(cnt[1]>0 && cnt[2]==0) cout<<2<<"
";
            else  cout<<1<<"
";
        }
    }
    return 0;
}