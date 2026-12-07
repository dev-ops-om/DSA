class Solution {

    private:

    bool isSafe(vector<string>&board,int row,int col,int n){
        //horizontal
        for(int col=0;col<n;col++){
            if(board[row][col]=='Q'){
                return false;
            }
        }

        //vertical
        for(int row=0;row<n;row++){
           if(board[row][col]=='Q'){
            return false;
           }
        }

        //left diagonal
        for(int r=row,c=col;r>=0 && c>=0;r--,c--){
                if(board[r][c]=='Q'){
                    return false;
                }
        }

        //right diagonal
        for(int r=row,c=col;r>=0 && c<n;r--,c++){
                if(board[r][c]=='Q'){
                    return false;
                }
        }
  return true;
    }
    void nQueen(vector<string>&board,vector<vector<string>>&result,int row,int n){
        if(row==n){
            result.push_back(board);
            return;
        }

        for(int j=0;j<n;j++){
            if(isSafe(board,row,j,n)){
                board[row][j]='Q';
             nQueen(board,result,row+1,n);
             board[row][j]='.';

            }
           
        }

    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<string>board(n,string(n,'.'));
        vector<vector<string>>result;
        
         nQueen(board,result,0,n);
         return result;
    }
};