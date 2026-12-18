class Solution {
public:
    int largestPathValue(string colrs, vector<vector<int>>& edges) {
        int n = colrs.size();
        vector<vector<int>>adj(n);
        vector<int>indeg(n, 0);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            adj[u].push_back(v);
            indeg[v]++;
        }
        vector<int>ord;
        queue<int>q;
        for(int i=0; i<n; i++){
            if(indeg[i]==0) q.push(i);
        }
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            ord.push_back(curr);
            for(int nd : adj[curr]){
                indeg[nd]--;
                if(indeg[nd]==0) q.push(nd);
            }
        }
        if(ord.size()!=n) return -1;
        vector<vector<int>>dp(n, vector<int>(26, 0));
        int ans = 0;
        for(int u : ord){
            dp[u][colrs[u]-'a']++;
            for(int i=0; i<26; i++) ans = max(ans, dp[u][i]);
            for(int v : adj[u]){
                for(int i=0; i<26; i++){
                    dp[v][i] = max(dp[v][i], dp[u][i]);
                }
            }
        }
        return ans;
    }
};