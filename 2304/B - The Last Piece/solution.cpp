#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int t;
	cin>>t;
	while(t--){
	    string s;
	    cin>>s;
	    int n = s.size();
	    long long ans = 1;
	    if(s[n-1]=='L'){
	        cout<<-1<<"
";
	        continue;
	    }
	    for(int i = n-1; i >= 0; i--){
	        if(s[i]=='S') ans += ans+1;
	        else ans+=1;
	    }
	    cout<<ans<<"
";
	}
}