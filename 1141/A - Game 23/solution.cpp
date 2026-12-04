#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,m;
    cin>>n>>m;
    int cnt = 0;
    if(m%n==0){
        int temp = m/n;
        while(temp%3==0 && temp!=1){
            temp/=3;
            cnt++;
        }
        while(temp%2==0 && temp!=1){
            temp/=2;
            cnt++;
        }
        if(temp==1){
            cout<<cnt<<"
";
            return 0;
        }
    }
    cout<<-1<<"
";
    return 0;
}