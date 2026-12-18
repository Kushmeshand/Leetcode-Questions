class Solution {
public:
const int mod = 1e9 + 7;
    vector<int> nextSmaller(vector<int>& arr) {
    int n = arr.size();
    vector<int> ans(n, n);
    stack<int> st;

    for (int i = n - 1; i >= 0; i--) {
        while (!st.empty() && arr[st.top()] >= arr[i]) {
            st.pop();
        }

        if (!st.empty()) {
            ans[i] = st.top();
        }

        st.push(i);
    }

    return ans;
}
    vector<int> prevSmaller(vector<int>& arr) {
    int n = arr.size();
    vector<int> ans(n, -1);
    stack<int> st;

    for (int i = 0; i < n; i++) {
        while (!st.empty() && arr[st.top()] > arr[i]) {
            st.pop();
        }

        if (!st.empty()) {
            ans[i] = st.top();
        }

        st.push(i);
    }

    return ans;
}
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        long long ans = 0;
        vector<int> nse = nextSmaller(arr);
        vector<int> pse = prevSmaller(arr);
        for(int i = 0; i < n; i++){
            long long total = 1;
            long long left = i - pse[i];
            long long right = nse[i] - i;
            total = left * right * arr[i];
            ans = (ans + total % mod) % mod;
        }
        return ans;
    }
};