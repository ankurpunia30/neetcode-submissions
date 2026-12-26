class Solution {
public:
    void solve(vector<vector<char>>& board) {
        //we will store all 0's lying on borders
        queue<pair<int,int>>q;
        vector<pair<int,int>>directions={{1,0},{-1,0},{0,1},{0,-1}};
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                if((i==0 ||j==0 || i==board.size()-1 || j==board[0].size()-1) && board[i][j]=='O'){
                    board[i][j] = 't';
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(auto [dr,dc]:directions){
                int newRow=row+dr;
                int newCol=col+dc;
                if(newRow>=0 && newCol>=0 && newRow<board.size() && newCol<board[0].size() && board[newRow][newCol]=='O'){
                    board[newRow][newCol]='t';
                    q.push({newRow,newCol});
                }
            }
        }
        for(auto& it:board){
            for(auto &x:it){
                if(x=='t')x='O';
                else x='X';
            }
        }




    }
};
