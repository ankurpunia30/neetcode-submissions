class Solution {
public:
    vector<int> parent;
    vector<int> size;

    int find(int x) {
        if (parent[x] == -1) {
            return x;
        }

        return parent[x] = find(parent[x]);
    }

    void unionBySize(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px == py) return;

        if (size[px] < size[py]) {
            parent[px] = py;
            size[py] += size[px];
        }
        else {
            parent[py] = px;
            size[px] += size[py];
        }
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        parent.resize(n, -1);
        size.resize(n, 1);

        int components = n;

        for (auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            if (find(u) != find(v)) {
                unionBySize(u, v);
                components--;
            }
        }

        return components;
    }
};