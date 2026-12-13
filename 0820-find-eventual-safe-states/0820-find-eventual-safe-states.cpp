class Solution {
public:
    vector<int> eventualSafeNodes(vector<vector<int>>& graph) {
        int n = graph.size();
        vector<vector<int>>rev(n);
        vector<int>outdeg(n, 0);
        vector<bool>safe(n, 0);
        for(int i=0; i<n; i++){
            outdeg[i] = graph[i].size();
            for(int u : graph[i]) rev[u].push_back(i);
        }
        queue<int>q;
        for(int i=0; i<n; i++){
            if(outdeg[i]==0) q.push(i);
        }
        while(!q.empty()){
            int u = q.front();
            q.pop();
            safe[u] = 1;
            for(int v : rev[u]){
                outdeg[v]--;
                if(outdeg[v]==0) q.push(v);
            }
        }
        vector<int>ans;
        for(int i=0; i<n; i++){
            if(safe[i]) ans.push_back(i);
        }
        return ans;
    }
};