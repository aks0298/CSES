#include<bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    cin>>n;
    int mod=1e9+7;
    
    int ans=1;
    
    for(int i=1;i<=n;i++){
        ans=(ans*2)%mod;
    }
    
    cout<<ans;
    return 0;
}