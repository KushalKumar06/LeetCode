class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& arr) {
        int n = arr.size();

        stack<int> st;
        vector<int>ans(n);

        ans[n-1] = 0;
        st.push(n-1);

        for(int i = n-1-1; i>=0 ;i--){
            while(!st.empty() && arr[st.top()] <= arr[i])
            st.pop();

            if(!st.empty())
            ans[i] = st.top() - i;

            else
            ans[i] = 0;

            st.push(i);
        }

        return ans;
    }
};