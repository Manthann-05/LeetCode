#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int n;
	cin>>n;
	string s;
	cin>>s;
	if(n<26){
	    cout<<"NO
";
	    return 0;
	}
	vector<int> a(26,0);
	for(int i = 0; i < n; i++){
	    int pos = tolower(s[i]) - 'a';
	    a[pos]++;
	}
	for(auto& x : a){
	    if(x==0){
	        cout<<"NO
";
	        return 0;
	    }
	}
	cout<<"YES
";
	return 0;
}