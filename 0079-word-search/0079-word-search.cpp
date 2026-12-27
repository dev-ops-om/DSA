class Solution {
private:
bool helper(vector<vector<char>>& board, string word,int row,int col,int index){

if(index==word.size()){
    return true;
}
    if(row<0||col>=board[0].size()||col<0||row>=board.size()||board[row][col]=='#' ||board[row][col]!=word[index]){
        return false;
    }
    char temp=board[row][col];
board[row][col]='#';
if(helper(board,word,row+1,col,index+1))
return true;

 if(helper(board,word,row,col-1,index+1))
 return true;
  if(helper(board,word,row,col+1,index+1))
  return true;
 if(helper(board,word,row-1,col,index+1))
 return true;
   
   board[row][col]=temp;
 return false;
}


public:
    bool exist(vector<vector<char>>& board, string word) {
        bool flag=false;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if(board[i][j]==word[0]){
                flag=    helper(board,word,i,j,0);
                }
                if(flag)
                return true;
            }
        }
        return false;
    }
};