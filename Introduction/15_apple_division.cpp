#include<bits/stdc++.h>

using namespace std;
long long helper(vector<long long>& arr,long long total,int i,int n,long long sum){
    if(i>=n){
        return abs(total-sum-sum);
    }
    
    long long take=helper(arr,total,i+1,n,sum+arr[i]);
    
    long long not_take=helper(arr,total,i+1,n,sum);
    
    return min(take,not_take);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    vector<long long> arr(n);
    long long total=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
        total+=arr[i];
    }
    
    long long ans=helper(arr,total,0,n,0);
    
    cout<<ans<<endl;
    
    return 0;
}