class Solution {
  public:
    bool isSafe(const int& n, vector<vector<int>>& maze, vector<vector<bool>>& isVisited, int newRow, int newCol){
        //1st check if the coordinates r not out of bounds
        if(newRow >= n || newCol >=n || newRow < 0 ||  newCol < 0){
            return false;
        }
        //check if they r already visisted
        if(isVisited[newRow][newCol]){
            return false;
        }
        //check if its possible to move to the new cell in the 1st place
        if(maze[newRow][newCol] == 0){
            return false;
        }
        return true;
    }
    void recursion(const int& n, vector<vector<int>>& maze, string& path, vector<vector<bool>>& isVisited, vector<string>& ans, int i, int j){
        //bc, check if we have reched the end cell, bottom right
        if(i == n-1 && j == n-1){
            ans.push_back(path);
            return;
        }
        //we have 4 different directions to explore
        //down, left, right , up
        vector<int> rowChanges{1, 0, 0, -1};
        vector<int> colChanges{0, -1, 1, 0};
        string directionLabels = "DLRU";
        //go throug heach directions
        for(int x=0; x<4; x++){
            int newRow = i + rowChanges[x];
            int newCol = j + colChanges[x];
            //now check if the new coordinates r safe or not
            if(isSafe(n, maze, isVisited, newRow, newCol)){
                //if they r safe, then we can use it safely
                //mark it as visited
                path.push_back(directionLabels[x]);
                isVisited[newRow][newCol] = true;
                //recursion
                recursion(n, maze, path, isVisited, ans, newRow, newCol);
                //undo
                path.pop_back();
                isVisited[newRow][newCol] = false;
            }
        }
        
    }
    vector<string> ratInMaze(vector<vector<int>>& maze) {
        //from top left to bottom right in a NxN maze
        //we have to store the path that we discover on the way
        //we have to mark the cells as visited so that we dont go in circles
        //we have to recurse back to find other paths
        //we have to save the diff paths in the ans
        //we have to explore 4 diff directions
        //we have to check if the new cell is safe or not
        vector<string> ans;
        string path = "";
        int i = 0, j = 0;
        int n = maze.size();
        vector<vector<bool>> isVisited(n, vector<bool>(n, false));
        //bc, not possible cases
        if(n == 0){
            return ans;
        }
        if(maze[0][0] == 0 || maze[n-1][n-1] == 0){
            return ans;
        }
        //mark the 1st cell as visisted and it should be safe only
        isVisited[0][0] = true;
        recursion(n, maze, path, isVisited, ans, i, j);
        return ans;
    }
};