#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int n;
	cin>>n;
	vector<int> x(n);
	for(auto& num : x) cin>>num;
	sort(x.begin(), x.end());
	int q;
	cin>>q;
	while(q--){
	    int m;
	    cin>>m;
	    cout<<upper_bound(x.begin(),x.end(),m)-x.begin()<<'
';
	}
    return 0;
}