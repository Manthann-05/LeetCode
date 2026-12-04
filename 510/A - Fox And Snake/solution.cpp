#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int n,m;
    cin>>n>>m;
    vector<vector<char>> a(n, vector<char>(m));
 
    for(int i=0;i<n;i+=2)
        for(int j=0;j<m;j++)
            a[i][j] = '#';
 
    bool alternate = true;
    for(int i=1;i<n;i+=2){
        for(int j=0;j<m;j++){
            a[i][j] = '.';
        }
        if(!alternate){
            a[i][0] = '#';
            alternate = true;
            continue;
        }
 
        if(alternate){
            a[i][m-1] = '#';
            alternate = false;
        }
    }
 
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<a[i][j];
        }
        cout<<"
";
    }
 
    return 0;
}