#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<int> a(n);
    for(auto& x: a) cin>>x;
 
    int subArray = 1, maxSubArray = 1;
    for(int i=1;i<n;i++){
        if(a[i]<=a[i-1]){
            maxSubArray = max(maxSubArray, subArray);
            subArray = 1;
        }
        else subArray++;
    }
    maxSubArray = max(maxSubArray, subArray);
    cout << maxSubArray << "
";
    return 0;
}