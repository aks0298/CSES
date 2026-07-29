#include<bits/stdc++.h>

using namespace std;
int main(){
    long long n;
    cin>>n;
    
    long long ans=0;
    for(int i=1;i<=n-1;i++){
        long long x;
        cin>>x;
        ans^=x;
        ans^=i;
    }
    ans^=n;
    cout<<ans;
    
    return 0;
}