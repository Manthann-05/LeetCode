#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    string s;
    cin>>s;
    int upper=0, lower=0;
    for(int i=0;i<s.length();i++){
        if(s[i]>='A' && s[i]<='Z')
            upper++;
        else
            lower++;
    }
 
    if(upper>lower){
        for(char& x : s)
            x = toupper(x);
        cout<<s<<endl;   
    }
    else{
        for(char& x : s)
            x = tolower(x);
        cout<<s<<endl;   
    }
}