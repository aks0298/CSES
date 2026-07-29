#include<bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin>>n;
    
    for(int i=0;i<n;i++){
        long long a,b;
        cin>>a>>b;
        
        long long x1=2*b-a;
        long long y1=2*a-b;
        
        if(x1>=0 && y1>=0 &&x1%3==0 && y1%3==0){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}