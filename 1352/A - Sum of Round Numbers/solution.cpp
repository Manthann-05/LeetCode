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
 
        int unique = 0;
        vector<int> roundNum;
        int power = 0;
 
        while(n>0){
            int rem = n % 10;
            if(rem!=0){
                unique++;
                if(power==0) roundNum.push_back(rem);
                else roundNum.push_back(rem * pow(10,power));
            }
            n/=10;
            power++;
        }
 
        cout<< unique << "
";
        for(auto& x: roundNum) cout << x << " ";
        cout << "
";
    }
    return 0;
}