class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        int count = 0;

        unordered_map<int,int> m;

        m[0] = 1;

        for(int i = 0; i<n ;i++){
            sum += nums[i];
            int ques = sum - k;

            if(m.count(ques))
            count += m[sum-k];

            m[sum]++;
        }
        
        return count;
    }
};