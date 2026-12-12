class Solution {
public:
    vector<int> findOrder(int n, vector<vector<int>>& prereq) {
        vector<vector<int>>adj(n);
        vector<int>indeg(n, 0);
        vector<int>ord;
        for(auto it : prereq){
            int a = it[0];
            int b = it[1];
            adj[b].push_back(a);
            indeg[a]++;
        }
        queue<int>q;
        for(int i=0; i<n; i++){
            if(indeg[i]==0)q.push(i);
        }
        while(!q.empty()){
            int cur = q.front();
            q.pop();
            ord.push_back(cur);
            for(int nd : adj[cur]){
                indeg[nd]--;
                if(indeg[nd]==0) q.push(nd);
            }
        }
        if((int)ord.size() != n) return {};
        return ord;
    }
};