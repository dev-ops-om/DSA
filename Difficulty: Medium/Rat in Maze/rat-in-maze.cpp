class Solution {
  private:
    void helper(vector<vector<int>> &maze, int row, int col, int n,
                vector<string> &ans, string &path) {
      if (row < 0 || col < 0 || row > n - 1 || col > n - 1 ||
          maze[row][col] == 0 || maze[row][col] == -1) {
        return;
      }
      if (row == n - 1 && col == n - 1) {
        ans.push_back(path);
        return;
      }
      maze[row][col] = -1;

      path.push_back('D');
      helper(maze, row + 1, col, n, ans, path);
      path.pop_back();

      path.push_back('L');
      helper(maze, row, col - 1, n, ans, path);
      path.pop_back();

      // Right
      path.push_back('R');
      helper(maze, row, col + 1, n, ans, path);
      path.pop_back();

      // Up
      path.push_back('U');
      helper(maze, row - 1, col, n, ans, path);
      path.pop_back();

      maze[row][col] = 1;
    }

  public:
    vector<string> ratInMaze(vector<vector<int>> &maze) {
      int n = maze[0].size();
      vector<string> ans;
      string path;
      helper(maze, 0, 0, n, ans, path);

      return ans;
    }
};