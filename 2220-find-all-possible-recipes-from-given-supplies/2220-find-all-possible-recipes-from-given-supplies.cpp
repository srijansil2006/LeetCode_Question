class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {
        unordered_map<string, vector<string>>adj;
        unordered_map<string, int>indeg;
        for(int i=0; i<(int)recipes.size(); i++){
            indeg[recipes[i]] = ingredients[i].size();
            for(string ing : ingredients[i]){
                adj[ing].push_back(recipes[i]);
            }
        }
        queue<string>q;
        vector<string>ord;
        for(string &s : supplies) q.push(s);
        while(!q.empty()){
            string cur = q.front();
            q.pop();
            for(string s : adj[cur]){
                indeg[s]--;
                if(indeg[s]==0){
                    ord.push_back(s);
                    q.push(s);
                }
            }
        }
        return ord;
    }
};