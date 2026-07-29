#include<bits/stdc++.h>

using namespace std;

void helper(map<char,int>& map,set<string>& sett,int i,string s,int n,string to_add){
    
    if(i>=n){
        sett.insert(to_add);
        return;
    }
    
    for(auto& x:map){
        if(x.second>0){
            to_add.push_back(x.first);
            x.second--;
            helper(map,sett,i+1,s,n,to_add);
            x.second++;
            to_add.pop_back();
        }
        
        
    }
    
    return;
}
int main(){
    string s;
    cin>>s;
    
    map<char,int> map;
    for(int i=0;i<s.length();i++){
        map[s[i]]++;
    }
    
    set<string> sett;
    
    helper(map,sett,0,s,s.length(),"");
    
    cout<<sett.size()<<endl;
    
    for(auto& x:sett){
        cout<<x<<endl;
    }
    return 0;
}