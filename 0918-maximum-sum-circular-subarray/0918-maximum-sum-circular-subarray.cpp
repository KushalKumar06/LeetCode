class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {
        int n = nums.size();
        int bestEnd = nums[0];
        int minEnd = nums[0];
        int res = nums[0];
        int sum = 0;

        for(int i = 0; i<n; i++){
            sum += nums[i];
        }

        for(int i = 1; i<n; i++){
            bestEnd = max((bestEnd + nums[i]), nums[i]);
            minEnd = min((minEnd + nums[i]), nums[i]);

            int sec = sum - minEnd;

            if(minEnd == sum)
            res = max(res, bestEnd);

            else 
            res = max(res, max(bestEnd, sec));
        }
        return res;
    }
};