class Solution {


    private:
    bool isValid(vector<vector<char>>& board,int row,int col,char ch){
        for(int i=0;i<9;i++){
          if(board[row][i]==ch){
            return false;
          } 
        }
          for(int i=0;i<9;i++){
          if(board[i][col]==ch){
            return false;
          } 
        }
        int sr=3*(row/3);
        int sc=3*(col/3);
        for(int i=sr;i<=sr+2;i++){
            for(int j=sc;j<=sc+2;j++){
                    if(board[i][j]==ch){
                        return false;
                    }
            }
        }
        return true;

    }
    bool helper(vector<vector<char>>& board,int row,int col){
if(row==9)
return true;

int nextRow=row;
int nextCol=col+1;

if(col==8){
    nextRow=row+1;
   nextCol=0;
}

if(board[row][col]!='.'){
    return helper (board,nextRow,nextCol);
}
for(char ch='1';ch<='9';ch++){
   if(isValid(board,row,col,ch)){

board[row][col]=ch;
if(helper(board,nextRow,nextCol)){
    return true;
}
board[row][col] = '.';
   }
   
}
return false;

    }

public:
    void solveSudoku(vector<vector<char>>& board) {
    helper(board,0,0);
  
    }
};