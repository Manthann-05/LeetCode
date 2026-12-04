#include<bits/stdc++.h>
using namespace std;
 
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    int N;
    cin>>N;
    int A[N];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
 
    for(int i=0;i<N;i++){
        if(A[i]<0)
            A[i]=abs(A[i]);
    }
    sort(A, A+N);
    cout<<A[0]<<"
";
 
    return 0;
}