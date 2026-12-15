class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int low = 0;
        int res = INT_MIN;

        unordered_map<char, int> m;

        for(int high = 0; high < n; high++){
            m[s[high]]++;

            while(m[s[high]] > 1){
                m[s[low]]--;
                low++;

                if(m[s[low-1]] == 0)
                m.erase(s[low-1]);
            }

            int len = m.size();
            res = max(res, len);
        }

        if(m.size() == 0)
        return 0;
        
        return res;
    }
};