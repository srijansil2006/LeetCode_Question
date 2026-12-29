class Solution {
public:
    int largestCombination(vector<int>& cand) {
        int n = cand.size();
        int mx = 0;
        for(int i=0; i<31; i++){
            int p = 1<<i;
            int cnt = 0;
            for(int j=0; j<n; j++){
                if(cand[j]&p) cnt++;
            }
            mx = max(mx, cnt);
        }
        return mx;
    }
};