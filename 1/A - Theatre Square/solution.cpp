#include <bits/stdc++.h>
using namespace std;
 
int main() {
	long long n, m, a;
	cin>>n>>m>>a;
	long long ans = 1;
	ans *= (n%a==0) ? n/a : n/a + 1;
	bool same = (n==m && n==a);
	if(!same) ans *= (m%a==0) ? m/a : m/a + 1;
	cout << ans << "
";
	return 0;
}