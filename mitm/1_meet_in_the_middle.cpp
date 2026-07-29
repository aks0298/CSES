#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    long long x;
    
    cin>>n>>x;
    
    
    vector<long long> arr(n);
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    int n1=n/2;
    int n2=n-n1;
    
    vector<long long> sub1;
    vector<long long> sub2;
    
    long long ans=0;
    
    for(int i=0;i<(1<<n1);i++){
        long long sum=0;
        for(int j=0;j<n1;j++){
            if((i>>j)&1){
                sum+=arr[j];
            }
        }
        
        sub1.push_back(sum);
    }
    
    for(int i=0;i<(1<<n2);i++){
        long long sum=0;
        for(int j=0;j<n2;j++){
            if((i>>j)&1){
                sum+=arr[j+n1];
            }
        }
        sub2.push_back(sum);
    }
   
    
    sort(sub2.begin(),sub2.end());
    
    for(int i=0;i<(1<<n1);i++){
        long long ele=sub1[i];
        
        long long rem=x-ele;
        
        long long cnt = upper_bound(sub2.begin(), sub2.end(), rem)- 
        lower_bound(sub2.begin(), sub2.end(), rem);
        
        ans+=cnt;
    }
    
    cout<<ans;
    
    return 0;
}