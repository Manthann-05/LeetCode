#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int n;
	cin>>n;
	vector<int> a(n);
	for(auto& x : a) cin>>x;
	sort(a.begin(), a.end());
	int sumA = 0, sumB = 0;
	int ans = 0;
	int l = 0, h = n-1;
	while(l<=h){
	    if(l==h){
	        sumB+=a[l];
	        ans++;
	        break;
	    }
	    
	    sumB += a[h];
	    ans++;
	    while(sumB>(sumA+a[l])){
	        sumA += a[l];
	        l++;
	    }
	    h--;
	}
	if(sumA==sumB){
	    sumB += a[h];
	    ans++;
	    sumA -= a[h];
	}
	cout<<ans<<"
";
}