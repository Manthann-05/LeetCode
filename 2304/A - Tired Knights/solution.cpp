#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int> a(n);
	    for(auto& x: a) cin>>x;
	    for(int i = 1; i <= n-2; i++){
	        int mini = min(a[i-1],a[i+1]);
	        int maxi = max(mini, a[i]);
	        a[i] = maxi - 1;
	    }
	    int ans = 0;
	    for(int i = 0; i <= n-2; i++){
	        int mx = max(a[i],a[i+1]);
	        ans = max(ans, mx-1);
	    }
	    cout<<ans<<"
";
	}
}