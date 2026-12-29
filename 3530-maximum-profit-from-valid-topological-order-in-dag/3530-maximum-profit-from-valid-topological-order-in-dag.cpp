
class Solution {
public:
    long long maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N = 1 << n;

        vector<int> pre(n, 0);

        for (auto &e : edges) {
            int u = e[0], v = e[1];
            pre[v] |= (1 << u);
        }

        vector<long long> dp(N, LLONG_MIN);
        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {
            if (dp[mask] == LLONG_MIN) continue;

            int pos = __builtin_popcount(mask) + 1;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) continue;

                // All prerequisites of i must be processed.
                if ((pre[i] & mask) != pre[i]) continue;

                int newMask = mask | (1 << i);

                long long profit = dp[mask] + 1LL * score[i] * pos;

                dp[newMask] = max(dp[newMask], profit);
            }
        }

        return dp[N - 1];
    }
};
