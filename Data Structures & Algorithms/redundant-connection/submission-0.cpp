class Solution {
    vector<int>parent;
    vector<int>size;
    int find(int x){
        if(parent[x]==-1){
            return x;}
        
        return parent[x]=find(parent[x]);
    }
    void unionFind(int x,int y){
        int ux=find(x);
        int uy=find(y);
        if(ux==uy)return ;
        if(size[ux]>size[uy]){
            parent[uy]=ux;
            size[ux]+=size[uy];
        }
        else{
            parent[ux]=uy;

            size[uy]+=size[ux];
        }
    }


public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        parent.resize(n+1,-1);
        size.resize(n+1,1);
        for(auto it:edges){
            if(find(it[0])!=find(it[1])){
                unionFind(it[0],it[1]);
            }
            else{
                return {it[0],it[1]};
            }
        }
        return {};
    }
};
