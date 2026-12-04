#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    cin>>n;
    bool ans = true;
    int i=4;
    vector<int> res;
    while(i<=1000){
        int temp = i;
        ans = true;
        while(temp!=0){
            int rem = temp%10;
            temp/=10;
            if(rem==4 || rem==7) continue;
            else {
                ans = false;
                break;
            }
        }
        if(ans) res.push_back(i);
        i++;
    }
    bool finalans = false;
    for(auto num: res){
        if(num==n || n%num==0){
            finalans = true;
            break;
        }
    }
    if(finalans) cout<<"YES
";
    else cout<<"NO
";
    return 0;
}