class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int n = arr.size();
        int noDlt =  arr[0];
        int oneDlt = INT_MIN;
        int res = arr[0];

        for(int i = 1; i<n; i++){
            int prevNoDlt = noDlt;
            int prevOneDlt = oneDlt;

            noDlt = max(arr[i], prevNoDlt + arr[i]);

            int v1;

            if(prevOneDlt == INT_MIN)
            v1 = arr[i];
            else
            v1 = prevOneDlt + arr[i];

            oneDlt = max(v1, prevNoDlt);

            res = max(res, max(oneDlt , noDlt));
        }

        return res;
    }
};