class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int mx1 = INT_MIN;
        int mx2 = INT_MIN;
        for(int i=0; i<n; i++){
            int x = abs(nums[i]);
            if(x>mx1){
                mx2 = mx1;
                mx1 = x;
            }else if(x>mx2) mx2 = x;
        }
        return (1LL*mx1*mx2*(1e5));
    }
};