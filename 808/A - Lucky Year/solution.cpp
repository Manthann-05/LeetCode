#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    long long n;
    cin>>n;
 
    long long ans;
    long long temp=n, rem;
    while(temp>0){
        rem=temp%10;
        temp/=10;
        if(temp==0)
            ans=rem+1;
    }
     string conv = to_string(n);
     long long len = conv.length();
     long long multiply = pow(10,len-1);
     cout<<(ans*multiply)-n<<endl;
}