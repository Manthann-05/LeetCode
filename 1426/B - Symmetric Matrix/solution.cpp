#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        bool ans = false;
 
        for(int x=0;x<n;x++)
        {
            int a[2][2];
            for(int i=0;i<2;i++)
                for(int j=0;j<2;j++)
                    cin>>a[i][j];
 
            if(a[0][1]==a[1][0])
                ans = true;
            }
        
        if (m % 2 != 0) {
            cout << "NO
";
        } else {
            cout << (ans ? "YES
" : "NO
");
        }    
    }
}