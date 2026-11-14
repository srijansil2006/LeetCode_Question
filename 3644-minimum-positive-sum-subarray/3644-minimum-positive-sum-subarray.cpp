class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int n = nums.size();
        vector<int> prefix(n + 1, 0);
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        int ans = INT_MAX;
        for (int len = l; len <= min(r, n); len++) {
            for (int i = 0; i + len <= n; i++) {
                int s = prefix[i + len] - prefix[i];
                if (s > 0) {
                    ans = min(ans, s);
                }
            }
        }

        return ans == INT_MAX ? -1 : ans;
    }
};