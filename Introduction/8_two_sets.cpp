#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    int x=n;
    long long total_sum=(long long)n*(n+1)/2;
    
    if(total_sum%2){
        cout<<"NO"<<endl;
        return 0;
    }
    cout<<"YES"<<endl;
    long long to_find=total_sum/2;
    
    int numbers=n/2;
    
    vector<int> vis(n+1,0);
    vector<int> v1;
    while(to_find>0){
        if(to_find>=x){
            to_find-=x;
            v1.push_back(x);
        }
        x-=1;
    }
    
    
    
    
    cout<<v1.size()<<endl;
    
    for(int i=v1.size()-1;i>=0;i--){
        cout<<v1[i]<<" ";
        vis[v1[i]]=1;
    }
    cout<<endl;
    cout<<n-v1.size()<<endl;
    for(int i=1;i<vis.size();i++){
        if(!vis[i]){
            cout<<i<<" ";
        }
    }
    
    return 0;
}