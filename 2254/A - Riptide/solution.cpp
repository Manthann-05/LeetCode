#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        vector<int> arr(3);
        for(auto& x: arr) cin>>x;
        sort(arr.begin(),arr.end());
 
        int diff1 = arr[1] - arr[0];
        int diff2 = arr[2] - arr[1];
 
        cout<<min(diff1, diff2)<<"
";
    }
    return 0;
}