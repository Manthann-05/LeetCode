#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    if(n==1) cout << 1 << "
";
	    else if(n==2) cout << 9 << "
";
	    else{
    	    int ans1 = 4*n*n - n - 4;
    	    int ans2 = 5*(n*n - n - 1);
    	    cout << max(ans1,ans2) << "
";
	    }
	}
    return 0;
}