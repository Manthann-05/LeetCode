#include <bits/stdc++.h>
using namespace std;
 
int main() {
	int k, n, w;
	cin>>k>>n>>w;
	cout << ((k*w*(1+w)/2 > n) ? k*w*(1+w)/2-n : 0) << "
";
    return 0;
}