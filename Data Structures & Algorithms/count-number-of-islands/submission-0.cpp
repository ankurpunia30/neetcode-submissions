class Solution {
public:
    void traversingIsland(int row,int col,vector<vector<char>>& grid,vector<vector<bool>>& visited){
    if(row>=grid.size() || col>=grid[0].size() || grid[row][col]=='0'|| visited[row][col]){
        return;
    }
    visited[row][col]=1;
     traversingIsland(row + 1, col, grid, visited);
        traversingIsland(row - 1, col, grid, visited);
        traversingIsland(row, col + 1, grid, visited);
        traversingIsland(row, col - 1, grid, visited);
    
    }
    int numIslands(vector<vector<char>>& grid) {
     //all we need to check is find no of continuous 1's
    //we can run two loop and check for all'1 and store them or run bfs/dfs on them
    int islandCount=0;
    int row=grid.size();
    int col=grid[0].size(); 
    vector<vector<bool>>visited(row,vector<bool>(col,false));
   
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            if(grid[i][j]=='1' && !visited[i][j]){
                traversingIsland(i,j,grid,visited);
                islandCount+=1;
            }
        }
    }
    return islandCount;
    }
};
