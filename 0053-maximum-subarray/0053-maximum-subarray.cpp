class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int bstEnd = nums[0];
        int ans = nums[0];

        for(int i = 1; i<n ; i++){
            int v1 = bstEnd + nums[i];
            int v2 = nums[i];

            bstEnd = max(v1, v2);
            ans = max(ans , bstEnd);
        }

        return ans;
    }
};