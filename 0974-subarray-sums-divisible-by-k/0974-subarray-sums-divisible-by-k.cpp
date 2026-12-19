class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
       int n = nums.size();
       int sum = 0;
       int count = 0;

       unordered_map<int,int> m;
       m[0] = 1;

       for(int i = 0; i<n ;i++){
        sum += nums[i];
        int rem = sum % k;

        if(rem < 0)
        rem = rem + k;

        if(m.count(rem))
        count += m[rem];

        m[rem]++;
       } 
       
       return count;
    }
};