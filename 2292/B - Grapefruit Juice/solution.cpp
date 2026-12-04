#include <bits/stdc++.h>
using namespace std;
 
int main() {
	ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n,k,p;
        cin>>n>>k>>p;
        std::vector<int> a(n);
        for(auto &x: a) cin>>x;
        sort(a.begin(), a.end());
        long long ans = 0;
        for(int i = 0; i < n;){
            if (i + k <= n) {
                long long sum = 0;
                for (int j = i; j < i + k; j++) {
                    sum += a[j];
                }
                ans += max(sum, (long long)p);
                i += k;
            }
            else {
                ans += a[i];
                i++;
            }
        }
        cout << ans << "
";
    }
    return 0;
}