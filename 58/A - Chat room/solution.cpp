#include <bits/stdc++.h>
using namespace std;
 
int main() {
	string w = "hello";
	string s;
	cin>>s;
	int n = s.size();
	
	int j = 0;
	for(int i = 0; i < n; i++){
	    if(s[i]==w[j]) j++;
	}
	if(j==w.size()) cout << "YES
";
	else cout << "NO
";
	return 0;
}