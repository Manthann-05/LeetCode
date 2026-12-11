#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    std::vector<pair<int,int>> a(n);
	    for(int i = 0; i < n;i++){
	        int x;
	        cin>>x;
	        a[i] = {x,i};
	    }
	    std::sort(a.begin(), a.end());
	    long long sum = a[n-1].second;
	    for(int i = n-1; i > 0; i--){
	        sum += abs(a[i].second - a[i-1].second);
	    }
	    std::cout << sum << std::endl;
	}
    return 0;
}