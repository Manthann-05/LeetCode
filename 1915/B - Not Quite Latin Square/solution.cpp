#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t;
    cin>>t;
    while(t--){
        vector<vector<char>> s(3, vector<char>(3));
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                cin >> s[i][j];
            }
        }
        int a = 0, b = 0, c = 0;
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                if(s[i][j]=='A') a++;
                else if(s[i][j]=='B') b++;
                else if(s[i][j]=='C') c++;
            }
        }
        if(a!=3) cout << 'A' << "
";
        else if(b!=3) cout << 'B' << "
";
        else cout << 'C' << "
";
    }
    return 0;
}