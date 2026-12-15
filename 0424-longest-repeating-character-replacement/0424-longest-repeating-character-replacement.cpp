class Solution {
public:

    int findMax(vector<int> &arr){
        int maxi = -1;

        for(int i = 0; i<arr.size(); i++){
            if(arr[i] > maxi)
            maxi = arr[i];
        }

        return maxi;
    }
    int characterReplacement(string s, int k) {
        int low = 0;
        int res = INT_MIN;
        int n = s.size();

        vector<int> arr(256, 0);

        for(int high = 0; high < n ; high++){
            arr[s[high]]++;
            int len = high - low + 1;
            int maxCnt = findMax(arr);
            int diff = len - maxCnt;

            while(diff > k){
                arr[s[low]]--;
                low++;

                len = high - low + 1;
                maxCnt = findMax(arr);
                diff = len - maxCnt;
            }

            int currL = high - low + 1;
            res = max(res, currL);
        }

        return res;
    }
};