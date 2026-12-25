class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        queue<pair<int,int>>q;
        //storing all 0's 
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        // Four possible directions.
        vector<pair<int,int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(auto [dr,dc]:directions){
                int newRow=row+dr;
                int newCol=col+dc;
                if (newRow >= 0 && newCol >= 0 &&
                    newRow < n && newCol < m &&
                    grid[newRow][newCol] == INT_MAX) {

                    grid[newRow][newCol] = grid[row][col] + 1;

                    q.push({newRow, newCol});
                }
            }
        }

    }
};
