#include<bits/stdc++.h>
using namespace std;

bool canplace(int i,int j,vector<string>& board){
    int row=i;
    int col=j;
    
    while(row>=0){
        if(board[row][j]=='Q'){
            return false;
        }
        row--;
    }
    
    row=i;
    
    while(row>=0 && col>=0){
        if(board[row][col]=='Q'){
            return false;
        }
        row--;
        col--;
        
    }
    row=i;
    col=j;
    
    while(row>=0 && col<=7){
        if(board[row][col]=='Q'){
            return false;
        }
        row--;
        col++;
    }
    
    return true;
}
int helper(vector<string>& board,int i,int n){
    if(i>=n){
        return 1;
    }
    int ans=0;
    for(int j=0;j<8;j++){
        if(board[i][j]=='*') continue;
        if(canplace(i,j,board)){
            board[i][j]='Q';
            ans+=helper(board,i+1,n);
            board[i][j]='.';
        }
    }
    
    return ans;
}
int main(){
    int n=8;
    vector<string> board(n);
    for(int i=0;i<n;i++){
        cin>>board[i];
    }
    
    int ans=helper(board,0,n);
    cout<<ans;
    return 0;
}