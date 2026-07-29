#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin>>n;
    for(int k=1;k<=n;k++){
        
        long long total=k*k;
        long long total_placement=(total*(total-1))/2;
        
        long long not_placed=2*(k-1)*(k-2)*2;
        
        cout<<total_placement-not_placed<<endl;
        
    }
    
}