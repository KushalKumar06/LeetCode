class Solution {
public:
    int longestPalindrome(string s) {
        int n = s.size();

        unordered_map<char,int>m;

        int res = 0;
        bool odd = false;

        for(int i = 0; i<n; i++){
            m[s[i]]++;
        }

        for(auto i : m){
            int num = i.second;

            if(num % 2 == 0)
            res += num;

            else
            odd = true;
        }

        if(odd == false)
        return res;

        for(auto i : m){
            int num = i.second;

            if(num % 2 == 1)
            res += num - 1;
        }
        
        return res + 1;
    }
};