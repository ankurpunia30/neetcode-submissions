class Solution {
public:
    bool dfs(int node,vector<bool>&visited,vector<vector<int>>&adj,int parent){
        visited[node]=true;
        for(auto it:adj[node]){
            if(!visited[it]){
                if(!dfs(it,visited,adj,node)){
                    return false;
                }
            }
            else if(parent!=it){
                return false;
            }

        }
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        //if edges.size!=n-1 then it is not tree
        if(edges.size()!=n-1)return false;
        vector<bool>visited(n,0);
        vector<vector<int>>adj(n);
        //converted into cyclic graph
        for(auto it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        if(!dfs(0,visited,adj,-1))return false;
        int count=0;
        for(int i=0;i<n;i++){
            if(visited[i]==true){
                count++;
            }
        }

        return count==n;


    }
};
