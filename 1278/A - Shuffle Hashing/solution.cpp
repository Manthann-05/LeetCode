#include<bits/stdc++.h>
using namespace std;
 
bool same(vector<int>& a, vector<int>& b){
    return a == b;
}
 
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while(t--){
        string og, temp;
        cin >> og >> temp;
        int n = og.size();
        int m = temp.size();
        if(n > m){
            cout << "NO
";
            continue;
        }
 
        vector<int> ogS(26,0), tempS(26,0);
        for(char c : og)
            ogS[c-'a']++;
        for(int i=0;i<n;i++)
            tempS[temp[i]-'a']++;
 
        bool found = false;
        if(same(ogS,tempS))
            found = true;
 
        for(int r=n;r<m && !found;r++){
            tempS[temp[r]-'a']++;
            tempS[temp[r-n]-'a']--;
 
            if(same(ogS,tempS))
                found = true;
        }
        
        cout << (found ? "YES
" : "NO
");
    }
    return 0;
}