#include<bits/stdc++.h>
using namespace std;
 
int beautifulyr(int temp){
    string str = to_string(temp);
 
    for(int i=0;i<str.length()-1;i++){
        for(int j=i+1;j<str.length();j++){
            if(str[i]==str[j]) return false;
            else continue;
        }
    }
    return true;
}
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int y;
    cin>>y;
    int temp=y+1;
    while(!beautifulyr(temp)){
        temp++;
    }
    cout<<temp<<"
";
}