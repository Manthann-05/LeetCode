#include <bits/stdc++.h>
using namespace std;
 
map<char, pair<char,char>> mpp = {
    {'q', {'q', 'w'}},
    {'w', {'q', 'e'}},
    {'e', {'w', 'r'}},
    {'r', {'e', 't'}},
    {'t', {'r', 'y'}},
    {'y', {'t', 'u'}},
    {'u', {'y', 'i'}},
    {'i', {'u', 'o'}},
    {'o', {'i', 'p'}},
    {'p', {'o', 'p'}},
 
    {'a', {'a', 's'}},
    {'s', {'a', 'd'}},
    {'d', {'s', 'f'}},
    {'f', {'d', 'g'}},
    {'g', {'f', 'h'}},
    {'h', {'g', 'j'}},
    {'j', {'h', 'k'}},
    {'k', {'j', 'l'}},
    {'l', {'k', ';'}},
    {';', {'l', ';'}},
 
    {'z', {'z', 'x'}},
    {'x', {'z', 'c'}},
    {'c', {'x', 'v'}},
    {'v', {'c', 'b'}},
    {'b', {'v', 'n'}},
    {'n', {'b', 'm'}},
    {'m', {'n', ','}},
    {',', {'m', '.'}},
    {'.', {',', '/'}},
    {'/', {'.', '/'}}
};
 
int main() {
	char ch;
	cin>>ch;
	string s;
	cin>>s;
	string ans;
	
    for(int i = 0; i < s.size(); i++){
        char tmp = (ch=='R' ? mpp[s[i]].first : mpp[s[i]].second);
        ans.push_back(tmp);
    }
    cout<<ans<<"
";
	return 0;
}