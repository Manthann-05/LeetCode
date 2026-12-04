#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n;
    cin>>n;
    vector<int> a(7);
    for(auto& x: a) cin>>x;
    int i;
    while(n>0){
        i = 0;
        while(i<7){
            n-=a[i];
            if(n<=0) break;
            i++;
        }
    }
    cout<<i+1<<"
";
    return 0;
}