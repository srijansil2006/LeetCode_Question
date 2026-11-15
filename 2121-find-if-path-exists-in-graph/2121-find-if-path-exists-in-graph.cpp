class Solution {
public:
    vector<bool>vis;
    vector<vector<int>>adj;
    void dfs(int nd){
        vis[nd] = 1;
        for(int child : adj[nd]){
            if(!vis[child]) dfs(child);
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int src, int des) {
        vis.assign(n, 0);
        adj.resize(n);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        dfs(src);
        return vis[des];
    }
};