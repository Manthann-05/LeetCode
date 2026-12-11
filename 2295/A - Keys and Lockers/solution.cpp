#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    std::vector<int> a(n);
	    for(auto& x:a) cin>>x;
	    int ans = INT_MAX;
	    for(int i = 0; i <n; i++){
	        if(a[i]%3!=2){
	            ans = min(ans,a[i]);
	        }
	    }
	    cout << (ans==INT_MAX ? -1 : ans) << "
";
	}
    return 0;
}