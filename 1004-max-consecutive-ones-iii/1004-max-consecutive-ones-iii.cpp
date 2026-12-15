class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size();
        int low = 0;
        int res = INT_MIN;

        vector<int> arr(2, 0);

        for(int high = 0; high < n; high++){
            arr[nums[high]]++;
            int len = high - low + 1;
            int maxCnt = arr[1];
            int diff = len - maxCnt;

            while(diff > k){
                arr[nums[low]]--;
                low++;

                len = high - low + 1;
                maxCnt = arr[1];
                diff = len - maxCnt;
            }

            int currL = high - low + 1;
            res = max(res , currL);
        }

        return res;
    }
};