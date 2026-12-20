#include <bits/stdc++.h>
using namespace std;
 
int main() {
	string s;
	cin>>s;
	int zeros = 0, ones = 0;
	for(int i = 0; i < s.size(); i++){
	    if(zeros>=7 || ones>=7) break;
	    if(s[i]=='0'){
	        zeros++;
	        ones = 0;
	    }
	    else{
	        ones++;
	        zeros = 0;
	    }
	}
	cout << ((zeros>=7 || ones>=7) ? "YES
" : "NO
");
}