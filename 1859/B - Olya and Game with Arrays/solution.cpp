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
        int n;
        cin>>n;
        vector<vector<int>> arr(n);
        int i = 0;
        while(i < n){
            int temp;
            cin >> temp;
            vector<int> a(temp);
            for(auto& num: a) cin>>num;
            sort(a.begin(),a.end());
            arr[i] = a;
 
            i++;
        }
 
        int mini = INT_MAX, secondMin = INT_MAX;
        long long sum = 0;
 
        for(int i=0; i < n; i++){
            sum += arr[i][1];
            mini = min(mini, arr[i][0]);
            secondMin = min(secondMin, arr[i][1]);
        }
 
        cout << sum - secondMin + mini << "
";
    }
    return 0;
}