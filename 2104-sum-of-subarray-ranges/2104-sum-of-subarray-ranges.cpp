
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long ans = 0;
        stack<int> st;

        // Sum of subarray maximums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] < nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    1LL * (mid - left) * (right - mid);

                ans += count * nums[mid];
            }

            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Sum of subarray minimums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] > nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count =
                    1LL * (mid - left) * (right - mid);

                ans -= count * nums[mid];
            }

            st.push(i);
        }

        return ans;
    }
};
