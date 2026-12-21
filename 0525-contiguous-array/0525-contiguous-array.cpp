class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        int n = nums.size();
        int zero = 0;
        int one = 0;
        int res = 0;

        unordered_map<int, int> m;

        for(int i = 0 ;i<n; i++){
            if(nums[i] == 0)
            zero++;
            else if(nums[i] == 1)
            one++;

            int diff = zero - one;

            if(diff == 0){
                res = max(res, i+1);
                continue;
            }

            if(m.find(diff) == m.end())
            m[diff] = i;

            else{
                int len = i - m[diff];
                res = max(len, res);
            }
        }

        return res;
    }
};