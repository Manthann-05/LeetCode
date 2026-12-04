#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s1, s2;
        cin>>s1>>s2;
        bool found=false;
        map<char, int> mpp1; map<char, int> mpp2;
        for(int i=0;i<n;i++)
            mpp1[s1.at(i)]++;
 
        for(int i=0;i<n;i++)
            mpp2[s2.at(i)]++;
 
        for(int i=0;i<n;i++){
            if(mpp1[s1.at(i)]!=mpp2[s1.at(i)]){
                cout<<"NO
";
                found = true;
                break;
            }
        }
        if(!found) cout<<"YES
";
    }
    return 0;
}