#include<bits/stdc++.h>
using namespace std;
 
void properPos(string &s1, string &s2, int idx, int pos1, int pos2,int &favorable)
{
    if(idx == s2.size()){
        if(pos1 == pos2) favorable++;
        return;
    }
 
    if(s2[idx] == '+'){
        properPos(s1, s2, idx + 1, pos1, pos2 + 1, favorable);
    }
    else if(s2[idx] == '-'){
        properPos(s1, s2, idx + 1, pos1, pos2 - 1, favorable);
    }
    else{
        properPos(s1, s2, idx + 1, pos1, pos2 + 1, favorable);
        properPos(s1, s2, idx + 1, pos1, pos2 - 1, favorable);
    }
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s1, s2;
    cin >> s1 >> s2;
    int n = s1.size();
    int totalCases = 0;
    for(auto &i : s2)
        if(i == '?') totalCases++;
 
    int pos1 = 0, pos2 = 0;
    for(int i = 0; i < n; i++){
        if(s1[i] == '+') pos1++;
        else pos1--;
 
        if(s2[i] == '+') pos2++;
        else if(s2[i] == '-') pos2--;
    }
    if(totalCases > 0){
        int favorable = 0;
        properPos(s1, s2, 0, pos1, 0, favorable);
        totalCases = pow(2, totalCases);
        cout << fixed << setprecision(12)<< (double)favorable / totalCases;
    }
    else{
        if(pos1 == pos2)
            cout << fixed << setprecision(12) << 1.0;
        else
            cout << fixed << setprecision(12) << 0.0;
    }
    return 0;
}