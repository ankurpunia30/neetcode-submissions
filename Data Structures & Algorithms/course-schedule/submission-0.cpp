class Solution {
public:
    bool dfs(int node, vector<vector<int>>& adj,
             vector<bool>& visited, vector<bool>& pathVisited) {

        visited[node] = true;
        pathVisited[node] = true;

        for (auto it : adj[node]) {
            if (!visited[it]) {
                if (!dfs(it, adj, visited, pathVisited)) {
                    return false;
                }
            }
            else if (pathVisited[it]) {
                return false;
            }
        }

        pathVisited[node] = false;
        return true;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<bool> visited(numCourses, false);
        vector<bool> pathVisited(numCourses, false);

        vector<vector<int>> adj(numCourses);

        for (auto it : prerequisites) {
            adj[it[0]].push_back(it[1]);
        }

        for (int i = 0; i < numCourses; i++) {
            if (!visited[i]) {
                if (!dfs(i, adj, visited, pathVisited)) {
                    return false;
                }
            }
        }

        return true;
    }
};