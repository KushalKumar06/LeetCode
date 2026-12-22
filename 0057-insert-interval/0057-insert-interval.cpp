class Solution {
public:

    vector<vector<int>> ans;

    vector<vector<int>> mergeIntervals(vector<vector<int>>& arr){
        int n = arr.size();
        int start = arr[0][0];
        int end = arr[0][1];

        for(int i = 1; i<n ;i++){
            int s = arr[i][0];
            int e = arr[i][1];

            if(end >= s){
                end = max(end, e);
                continue;
            }

            ans.push_back({start, end});
            start = s;
            end = e;
        }

        ans.push_back({start, end});
        return ans;

    }

    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int n = intervals.size();
        bool flag = false;

        vector<vector<int>>res;

        for(int i = 0; i<n; i++){
            int start = intervals[i][0];
            if(flag == false && start >= newInterval[0]){
                res.push_back(newInterval);
                flag = true;
            }

            res.push_back(intervals[i]);
        }

        if(flag == false)
        res.push_back(newInterval);

        mergeIntervals(res);
        return ans;
    }
};