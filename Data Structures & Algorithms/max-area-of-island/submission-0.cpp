class Solution {
public:
    int traverseIsland(int row,int col,vector<vector<int>>& grid,vector<vector<bool>>& visited){
        if( row<0 || col<0 || row>=grid.size() || col>=grid[0].size() || grid[row][col]==0 || visited[row][col] )return 0;
        
        visited[row][col]=1;
        int count=1;
        count+=traverseIsland(row+1,col,grid,visited);

        count+=traverseIsland(row-1,col,grid,visited);
        count+=traverseIsland(row,col-1,grid,visited);
        count+=traverseIsland(row,col+1,grid,visited);
        return count;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        //check for island traverse it find the count and return final count
        //while traversal trace down maximum seen at that time and compare
        //finally complete traversal and return majority area as answer
        int maxAreaIsland=0;
        
        int rows=grid.size(),cols=grid[0].size();
        vector<vector<bool>>visited(rows,vector<bool>(cols,false));
        for(int row=0;row<rows;row++){
            for(int col=0;col<cols;col++){
                if(!visited[row][col] && grid[row][col]==1){
                    //traverse first and get data and finally find max

                    maxAreaIsland=max(maxAreaIsland,traverseIsland(row,col,grid,visited));
                }
            }
        }

        return maxAreaIsland;   
    }
};
