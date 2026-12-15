#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for(auto& val : a) cin >> val;
        
        for(int i = 1; i <= n; i++){
            long long res= 0;
            
            for(int j = 0; j <= i; j++){
                vector<int> tmp(a.begin(),a.begin()+i);
                tmp.insert(tmp.begin()+j, x);
                
                long long ans = 0;
                int maxi = 0;
                for(int k = 0; k < tmp.size(); k++){
                    maxi = max(maxi,tmp[k]);
                    ans += maxi;
                }
                res = max(res,ans);
            }
            cout << res << " ";
        }
        cout << "
";
    }
    return 0;
}