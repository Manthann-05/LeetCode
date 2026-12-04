#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int power = 0;
        while(n>=pow(3, power)){
            power++;
        }
        power--;
        long long ans = 0;
        while(n!=0){
            ans += pow(3, power+1) + (power * (pow(3, power-1)));
            n-=pow(3, power);
            while(n<pow(3, power)) power--;
        }
        cout<<ans<<"
";
    }
    return 0;
}