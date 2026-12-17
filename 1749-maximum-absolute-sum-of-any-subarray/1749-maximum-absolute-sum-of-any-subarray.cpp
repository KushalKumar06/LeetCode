class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int n = nums.size();
        int maxEnd = nums[0];
        int minEnd = nums[0];
        int ans = nums[0];

        if(nums.size() == 0)
        return 0;

        if(nums.size() == 1)
        return abs(nums[0]);

        if(nums.size() == 2)
        return max(abs(nums[0]), abs(nums[1]));

        for(int i = 1; i<n ;i++){
            int v1 = nums[i];
            int v2 = maxEnd + nums[i];
            int v3 = minEnd + nums[i];

            maxEnd = max(v1, max(v2, v3));
            minEnd = min(v1, min(v2, v3));

            ans = max(ans, max(abs(maxEnd), abs(minEnd)));
        }
        return ans;
    }
};