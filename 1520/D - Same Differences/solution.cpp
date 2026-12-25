#include <bits/stdc++.h>
using namespace std;
 
long long nCr(int n, int r)
{
    long long sum = 1;
    for (int i = 1; i <= r; i++)
    {
        sum = sum * (n - r + i) / i;
    }
    return sum;
}
 
int main() {
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n;
        vector<int> a(n);
        for(auto& x : a) cin>>x;
        map<int,int> mpp;
        for(int i = 0; i < n; i++){
            mpp[a[i]-i]++;
        }
        long long sum = 0;
        for(auto& num: mpp){
            if(num.second>=2) sum += nCr(num.second, 2);
        }
        cout<<sum<<"
";
    }
}