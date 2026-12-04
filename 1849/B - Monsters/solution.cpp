#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while(t--) {
        int n, k;
        cin >> n >> k;
        vector<int> a(n);
 
        int maxi = 0;
 
        for(int i = 0; i < n; ++i){
            cin >> a[i];
            maxi = max(a[i], maxi);
        }
 
        vector<pair<int,int>> v;  
 
        for(int i = 0; i < n; ++i) {
            int mod = a[i] % k;
            if(mod == 0) mod = k;
            v.push_back({mod, i + 1});
        }
 
        sort(v.begin(), v.end(),
            [](auto x, auto y){
                if(x.first == y.first)
                    return x.second < y.second;
                return x.first > y.first;
            });
 
        for(auto p: v)
            cout << p.second << " ";
        cout << "
";
    }
    return 0;
}