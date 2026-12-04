#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long n, x, y;
        cin>>n>>x>>y;
        long long max=n, min=1;
        long long x_div = 0, y_div = 0;
        long long i = n/x;
        long long lcm = n/(x*y/__gcd(x,y));
        long long j = n/y - lcm;
 
        x_div += i*(2*max+1-i)/2;
        y_div += j*(min+j)/2;
        y_div += lcm*(2*(max-i)+1+lcm)/2;
 
        cout<<x_div - y_div<<"
";
    }
    return 0;
}