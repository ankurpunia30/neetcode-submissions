
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        queue<pair<int,int>> q;
        int freshCount = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < m; j++) {

                if(grid[i][j] == 2) {
                    q.push({i,j});
                }
                else if(grid[i][j] == 1) {
                    freshCount++;
                }
            }
        }

        if(freshCount == 0) return 0;

        int timeTake = 0;

        vector<pair<int,int>> directions = {
            {-1,0}, {1,0}, {0,-1}, {0,1}
        };

        while(!q.empty()) {

            int size = q.size();
            bool rotten = false;

            for(int i = 0; i < size; i++) {

                int row = q.front().first;
                int col = q.front().second;
                q.pop();

                for(auto [dr,dc] : directions) {

                    int newRow = row + dr;
                    int newCol = col + dc;

                    if(newRow >= 0 && newCol >= 0 &&
                       newRow < n && newCol < m &&
                       grid[newRow][newCol] == 1) {

                        grid[newRow][newCol] = 2;
                        q.push({newRow,newCol});

                        freshCount--;
                        rotten = true;
                    }
                }
            }

            // Increment once per BFS level.
            if(rotten) timeTake++;
        }

        return freshCount == 0 ? timeTake : -1;
    }
};
