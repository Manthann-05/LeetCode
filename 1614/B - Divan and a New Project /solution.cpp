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
        map<int, int> mp;
        for(auto &x : a) cin>>x;
 
        vector<pair<int,int>> v;
 
        for(int i = 0; i < n; i++)
            v.push_back({a[i], i});
 
        sort(v.begin(), v.end());
 
        vector<long long> pos(n);
 
        long long ans = 0;
        int temp = 1;
 
        for(int i=n-1;i>=0;i-=2){
            ans += 2LL * temp * v[i].first;
            pos[v[i].second] = temp;
            temp++;
        }
 
        temp = 1;
 
        for(int i=n-2;i>=0;i-=2){
            ans += 2LL * temp * v[i].first;
            pos[v[i].second] = -temp;
            temp++;
        }
 
        cout << ans << "
";
        cout << 0 << " ";
        for(int i=0;i<n;i++){
            cout << pos[i] << " ";
        }
        cout << "
";
    }
    return 0;
}