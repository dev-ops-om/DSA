class Solution {
    private:
    bool helper(vector<vector<int>>& grid,int row,int col,int expectedVal){
        int n=grid.size();
        if(row<0|| col<0 || row>=n||col>=n ||grid[row][col]!=expectedVal){
            return false;
        }
        if(grid[row][col]==(n*n-1))
        return true;

      bool ans1=  helper(grid,row-2,col-1,expectedVal+1);
       bool ans2=  helper(grid,row+1,col+2,expectedVal+1);
        bool ans3=  helper(grid,row+2,col-1,expectedVal+1);
         bool ans4=  helper(grid,row-1,col-2,expectedVal+1);
          bool ans5=  helper(grid,row-1,col+2,expectedVal+1);
           bool ans6=  helper(grid,row+2,col+1,expectedVal+1);
            bool ans7=  helper(grid,row+1,col-2,expectedVal+1);
             bool ans8=  helper(grid,row-2,col+1,expectedVal+1);

            return ans1||ans2||ans3||ans4||ans5||ans6||ans7||ans8;
    }

public:
    bool checkValidGrid(vector<vector<int>>& grid) {
       
        return  helper(grid,0,0,0);
    }
};