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
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s; //100111000
        int farms = n/k; //4
        int farmLen = n/farms; //2
        int j = 0, count = 0;
        for (int i = 0; i < farms; i++) {
            bool zero = false;
            while (j < farmLen * (i + 1)) {
                if (s[j] == '0') {
                    zero = true;
                }
                j++;
            }
            if (!zero)
                count++;
        }
        cout<<count<<"
";
    }
    return 0;
}