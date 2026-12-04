#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        for(auto& x: a) cin>>x;
 
        map<int,int> mpp;
        for(auto& x: a) mpp[x]++;
 
        int len = mpp.size();
        if(len==1) cout << 0 << "
";
        else{
            int maxFreq = INT_MIN;
            for(auto& num: mpp) maxFreq = max(maxFreq, num.second);
 
            int req = n - maxFreq;
            int ans = 0;
            long long freq = maxFreq;
 
            while(req > 0){
                ++ans;
                if(req > freq){
                    ans += freq;
                    req -= freq;
                    freq *= 2;
                }
                else{
                    ans += req;
                    req = 0;
                }
            }
 
            cout << ans << "
";
        }
    }
    return 0;
}