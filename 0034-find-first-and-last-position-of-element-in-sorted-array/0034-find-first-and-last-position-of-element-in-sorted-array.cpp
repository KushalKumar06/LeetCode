class Solution {
public:

    int findMin(vector<int>& nums, int target){
        int n = nums.size();
        int low = 0;
        int high = n-1;

        int minAns = -1;

        while(low <= high){
            int mid = low + (high - low)/2;

            if(nums[mid] == target){
                minAns = mid;
                high = mid - 1;
            }

            else if(nums[mid] < target)
            low = mid + 1;

            else
            high = mid - 1;
        }
        return minAns;
    }

    int findMax(vector<int>& nums, int target){
         int n = nums.size();
        int low = 0;
        int high = n-1;
        int maxAns = -1;

        while(low <= high){
            int mid = low + (high - low)/2;

            if(nums[mid] == target){
                maxAns = mid;
                low = mid + 1;
            }

            else if(nums[mid] < target)
            low = mid + 1;

            else
            high = mid - 1;
        }

        return maxAns;
    }

    vector<int> searchRange(vector<int>& nums, int target) {
        
        int mini = findMin(nums, target);
        int maxi = findMax(nums, target);

        vector<int>ans(2);

            ans[0] = mini;
            ans[1] = maxi;

        return ans;
    }
};