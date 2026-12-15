class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int n = fruits.size();
        int low = 0;
        int res = INT_MIN;

        unordered_map<int,int> m;

        for(int high = 0; high < n; high++){
            m[fruits[high]]++;
            while(m.size() > 2){
                m[fruits[low]]--;
                low++;
                if(m[fruits[low-1]] == 0)
                m.erase(fruits[low-1]);
            }

            if(m.size() == 2){
                int len = high - low + 1;
                res = max(res, len);
            }
        }
        if(res == INT_MIN)
            return n;

            return res;
    }
};