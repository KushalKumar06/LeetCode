class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
       int n = nums.size();
       int low = 0;
       int currL = 1;
       int minL = n + 1;
       int sum = 0;

       for(int high = 0; high<n; high++){
        sum += nums[high];

        while(sum >= target){
            currL = (high - low + 1);
            minL = min(minL , currL);
            sum -= nums[low];
            low++;
        }
       } 

       int asum = 0;
       for(int i = 0; i<n; i++){
        asum += nums[i];
       }

       if(asum < target)
       return 0;

       return minL;
    }
};