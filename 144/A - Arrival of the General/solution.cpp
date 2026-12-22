#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int n;
	cin>>n;
	vector<int> a(n);
	for(auto& x: a) cin>>x;
	int mn = 0, mx = 0;
	for(int i = 0; i < n; i++){
	    if(a[i]>a[mx]) mx = i;
	    if(a[i]<=a[mn]) mn = i;
	}
	if(mx==mn) cout << 0 << "
";
	else if(mn<mx) cout << n+mx-mn-2 << "
";
	else cout << n+mx-mn-1 << "
";
	return 0;
}